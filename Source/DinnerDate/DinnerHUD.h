#pragma once

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "DinnerHUD.generated.h"

/** Placeholder HUD: a crosshair, and a prompt for whatever you're looking at. */
UCLASS()
class DINNERDATE_API ADinnerHUD : public AHUD
{
	GENERATED_BODY()

public:
	virtual void DrawHUD() override;
};
