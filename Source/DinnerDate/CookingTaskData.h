#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "CookingTaskData.generated.h"

/** Timings for one cooking task. Edit the asset in the editor, not the code. */
UCLASS(BlueprintType)
class DINNERDATE_API UCookingTaskData : public UDataAsset
{
	GENERATED_BODY()

public:
	/** Seconds from starting until it's ready (Active). */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Timing", meta=(ClampMin="0.1", Units="s"))
	float CookSeconds = 20.f;

	/** Seconds you have to save it once it's ready (NeedsAttention). After that it's ruined. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Timing", meta=(ClampMin="0.1", Units="s"))
	float SaveWindowSeconds = 12.f;

	/** Saving it within this many seconds of being ready counts as perfect. Later is "a bit soft". */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Timing", meta=(ClampMin="0.0", Units="s"))
	float PerfectWindowSeconds = 4.f;
};
