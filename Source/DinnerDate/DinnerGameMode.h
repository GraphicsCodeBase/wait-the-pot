#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "DinnerGameMode.generated.h"

/** Chooses the player and HUD. Round end, result and restart come next. */
UCLASS()
class DINNERDATE_API ADinnerGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ADinnerGameMode();
};
