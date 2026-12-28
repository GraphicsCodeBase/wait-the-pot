#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "InteractionComponent.generated.h"

class AKitchenStation;

/** Finds the station the player is looking at, and interacts with it on request. */
UCLASS()
class DINNERDATE_API UInteractionComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UInteractionComponent();

	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	void TryInteract();

	/** The station under the crosshair and within reach, or null. */
	AKitchenStation* GetFocusedStation() const { return FocusedStation.Get(); }

private:
	AKitchenStation* FindStationInView() const;

	/** How far the player can reach, in cm. */
	UPROPERTY(EditDefaultsOnly, Category="Interaction")
	float Reach = 200.f;

	TWeakObjectPtr<AKitchenStation> FocusedStation;
};
