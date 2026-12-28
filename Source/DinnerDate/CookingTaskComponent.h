#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "TimerManager.h"
#include "CookingTaskComponent.generated.h"

class UCookingTaskData;

UENUM(BlueprintType)
enum class ECookingTaskState : uint8
{
	Idle,
	Active,
	NeedsAttention,
	Done,
	Ruined
};

UENUM(BlueprintType)
enum class ECookingQuality : uint8
{
	None,
	Perfect,
	ABitSoft
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnTaskStateChanged, ECookingTaskState, OldState, ECookingTaskState, NewState);

/**
 * One cooking task: its state, and the timer that moves it along.
 *
 * It must not know about the player, UI, camera or attention. It only announces changes
 * through OnStateChanged.
 */
UCLASS(ClassGroup=(Cooking), meta=(BlueprintSpawnableComponent))
class DINNERDATE_API UCookingTaskComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	/** Called when the player presses E on this task. */
	void Interact();

	ECookingTaskState GetState() const { return State; }
	ECookingQuality GetQuality() const { return Quality; }

	UPROPERTY(BlueprintAssignable, Category="Cooking")
	FOnTaskStateChanged OnStateChanged;

private:
	/** The ONLY function that may assign State. */
	void SetState(ECookingTaskState NewState);

	/** Called when the current state's time runs out. */
	void HandleTimerExpired();

	UPROPERTY(EditAnywhere, Category="Cooking")
	TObjectPtr<UCookingTaskData> Data;

	ECookingTaskState State = ECookingTaskState::Idle;
	ECookingQuality Quality = ECookingQuality::None;
	FTimerHandle StateTimer;
};
