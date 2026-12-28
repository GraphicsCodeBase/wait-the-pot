#include "DinnerCharacter.h"

#include "Camera/CameraComponent.h"
#include "Components/CapsuleComponent.h"
#include "Engine/LocalPlayer.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/PlayerController.h"
#include "InputAction.h"
#include "InputMappingContext.h"
#include "InputModifiers.h"
#include "InteractionComponent.h"

ADinnerCharacter::ADinnerCharacter()
{
	GetCapsuleComponent()->InitCapsuleSize(30.f, 88.f);
	BaseEyeHeight = 72.f;

	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	Camera->SetupAttachment(GetCapsuleComponent());
	Camera->SetRelativeLocation(FVector(0.f, 0.f, BaseEyeHeight));
	Camera->bUsePawnControlRotation = true;

	Interaction = CreateDefaultSubobject<UInteractionComponent>(TEXT("Interaction"));

	GetCharacterMovement()->MaxWalkSpeed = 300.f;
}

void ADinnerCharacter::BuildInputMappings()
{
	MoveAction = NewObject<UInputAction>(this, TEXT("MoveAction"));
	MoveAction->ValueType = EInputActionValueType::Axis2D;

	LookAction = NewObject<UInputAction>(this, TEXT("LookAction"));
	LookAction->ValueType = EInputActionValueType::Axis2D;

	InteractAction = NewObject<UInputAction>(this, TEXT("InteractAction"));
	InteractAction->ValueType = EInputActionValueType::Boolean;

	InputContext = NewObject<UInputMappingContext>(this, TEXT("InputContext"));

	// A key press arrives on X. Swizzle moves it to Y (forward/back); Negate flips its direction.
	auto MapMoveKey = [this](FKey Key, bool bForwardAxis, bool bNegate)
	{
		FEnhancedActionKeyMapping& Mapping = InputContext->MapKey(MoveAction, Key);
		if (bForwardAxis)
		{
			Mapping.Modifiers.Add(NewObject<UInputModifierSwizzleAxis>(InputContext));
		}
		if (bNegate)
		{
			Mapping.Modifiers.Add(NewObject<UInputModifierNegate>(InputContext));
		}
	};
	MapMoveKey(EKeys::W, true, false);
	MapMoveKey(EKeys::S, true, true);
	MapMoveKey(EKeys::D, false, false);
	MapMoveKey(EKeys::A, false, true);

	// Unreal's default pitch scale is negative, so flip Y to make "mouse up" look up.
	UInputModifierNegate* FlipY = NewObject<UInputModifierNegate>(InputContext);
	FlipY->bX = false;
	FlipY->bZ = false;
	InputContext->MapKey(LookAction, EKeys::Mouse2D).Modifiers.Add(FlipY);

	InputContext->MapKey(InteractAction, EKeys::E);
}

void ADinnerCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	if (!InputContext)
	{
		BuildInputMappings();
	}

	if (const APlayerController* PC = Cast<APlayerController>(GetController()))
	{
		if (auto* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(PC->GetLocalPlayer()))
		{
			Subsystem->AddMappingContext(InputContext, 0);
		}
	}

	UEnhancedInputComponent* Input = CastChecked<UEnhancedInputComponent>(PlayerInputComponent);
	Input->BindAction(MoveAction, ETriggerEvent::Triggered, this, &ADinnerCharacter::Move);
	Input->BindAction(LookAction, ETriggerEvent::Triggered, this, &ADinnerCharacter::Look);
	Input->BindAction(InteractAction, ETriggerEvent::Started, this, &ADinnerCharacter::Interact);
}

void ADinnerCharacter::Move(const FInputActionValue& Value)
{
	const FVector2D Axis = Value.Get<FVector2D>();
	const FRotator Yaw(0.f, GetControlRotation().Yaw, 0.f);
	AddMovementInput(Yaw.RotateVector(FVector::ForwardVector), Axis.Y);
	AddMovementInput(Yaw.RotateVector(FVector::RightVector), Axis.X);
}

void ADinnerCharacter::Look(const FInputActionValue& Value)
{
	const FVector2D Axis = Value.Get<FVector2D>();
	AddControllerYawInput(Axis.X);
	AddControllerPitchInput(Axis.Y);
}

void ADinnerCharacter::Interact()
{
	Interaction->TryInteract();
}
