#include "DinnerGameMode.h"

#include "DinnerCharacter.h"
#include "DinnerHUD.h"

ADinnerGameMode::ADinnerGameMode()
{
	DefaultPawnClass = ADinnerCharacter::StaticClass();
	HUDClass = ADinnerHUD::StaticClass();
}
