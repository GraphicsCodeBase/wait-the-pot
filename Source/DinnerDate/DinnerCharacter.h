#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "DinnerCharacter.generated.h"

class UCameraComponent;
class UInputAction;
class UInputMappingContext;
class UInteractionComponent;
struct FInputActionValue;

/** First-person player: walk (WASD), look (mouse), interact (E). */
UCLASS()
class DINNERDATE_API ADinnerCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	ADinnerCharacter();

	UInteractionComponent* GetInteraction() const { return Interaction; }

protected:
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

private:
	void BuildInputMappings();
	void Move(const FInputActionValue& Value);
	void Look(const FInputActionValue& Value);
	void Interact();

	UPROPERTY(VisibleAnywhere, Category="Components")
	TObjectPtr<UCameraComponent> Camera;

	UPROPERTY(VisibleAnywhere, Category="Components")
	TObjectPtr<UInteractionComponent> Interaction;

	// Built in code while we prototype, so there are no input assets to manage yet.
	UPROPERTY(Transient)
	TObjectPtr<UInputMappingContext> InputContext;

	UPROPERTY(Transient)
	TObjectPtr<UInputAction> MoveAction;

	UPROPERTY(Transient)
	TObjectPtr<UInputAction> LookAction;

	UPROPERTY(Transient)
	TObjectPtr<UInputAction> InteractAction;
};
