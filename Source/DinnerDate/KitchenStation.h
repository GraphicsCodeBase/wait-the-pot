#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "KitchenStation.generated.h"

class UCookingTaskComponent;
class UStaticMeshComponent;

/** Something in the kitchen you can use. It owns a cooking task and passes interactions on to it. */
UCLASS()
class DINNERDATE_API AKitchenStation : public AActor
{
	GENERATED_BODY()

public:
	AKitchenStation();

	void Interact();

	/** Text shown when the player looks at this station. */
	FText GetPrompt() const;

	UCookingTaskComponent* GetTask() const { return Task; }

private:
	UPROPERTY(EditAnywhere, Category="Station")
	FText DisplayName;

	UPROPERTY(VisibleAnywhere, Category="Components")
	TObjectPtr<UStaticMeshComponent> Mesh;

	UPROPERTY(VisibleAnywhere, Category="Components")
	TObjectPtr<UCookingTaskComponent> Task;
};
