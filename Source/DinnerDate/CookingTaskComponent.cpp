#include "CookingTaskComponent.h"

#include "CookingTaskData.h"
#include "Engine/World.h"

// YOUR FILE. The rules we agreed:
//
//   State            Player presses E                     Time runs out
//   Idle             start cooking -> Active              (no timer)
//   Active           just a peek, nothing changes         -> NeedsAttention
//   NeedsAttention   saved -> Done (Perfect or ABitSoft)  -> Ruined
//   Done             nothing                              (no timer)
//   Ruined           nothing, it's gone for the round     (no timer)

void UCookingTaskComponent::Interact()
{
	// TODO 1: react to the click, depending on State. A switch reads well here.
	//
	// Hint for Perfect vs ABitSoft: when you save the pot, the timer is still running.
	// The timer manager can tell you how long it has been running.
	UE_LOG(LogTemp, Warning, TEXT("%s: Interact() reached the task, but isn't written yet"), *GetNameSafe(GetOwner()));
}

void UCookingTaskComponent::SetState(ECookingTaskState NewState)
{
	// TODO 2: move to NewState. Think about the order of these:
	//   - stop the old timer (why does this matter if you've just saved the pot?)
	//   - remember the old state, then change State
	//   - start a new timer if NewState needs one (which states do?)
	//   - tell everyone with OnStateChanged.Broadcast(OldState, NewState)
	//
	// Question: why should Broadcast come last?
	//
	// Look up: GetWorld()->GetTimerManager().SetTimer / ClearTimer
}

void UCookingTaskComponent::HandleTimerExpired()
{
	// TODO 3: time ran out in the current State. Where does it go next?
}
