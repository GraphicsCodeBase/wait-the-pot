#include "InteractionComponent.h"

#include "Engine/World.h"
#include "GameFramework/Controller.h"
#include "GameFramework/Pawn.h"
#include "KitchenStation.h"

UInteractionComponent::UInteractionComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
}

void UInteractionComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);
	FocusedStation = FindStationInView();
}

void UInteractionComponent::TryInteract()
{
	if (AKitchenStation* Station = GetFocusedStation())
	{
		Station->Interact();
	}
}

AKitchenStation* UInteractionComponent::FindStationInView() const
{
	const APawn* Pawn = Cast<APawn>(GetOwner());
	const AController* Controller = Pawn ? Pawn->GetController() : nullptr;
	if (!Controller)
	{
		return nullptr;
	}

	FVector Start;
	FRotator Rotation;
	Controller->GetPlayerViewPoint(Start, Rotation);

	FCollisionQueryParams Params(SCENE_QUERY_STAT(Interaction), false, Pawn);
	FHitResult Hit;
	GetWorld()->LineTraceSingleByChannel(Hit, Start, Start + Rotation.Vector() * Reach, ECC_Visibility, Params);
	return Cast<AKitchenStation>(Hit.GetActor());
}
