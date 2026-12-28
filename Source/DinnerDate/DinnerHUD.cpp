#include "DinnerHUD.h"

#include "DinnerCharacter.h"
#include "Engine/Canvas.h"
#include "Engine/Engine.h"
#include "InteractionComponent.h"
#include "KitchenStation.h"

void ADinnerHUD::DrawHUD()
{
	Super::DrawHUD();

	const float CenterX = Canvas->ClipX * 0.5f;
	const float CenterY = Canvas->ClipY * 0.5f;
	DrawRect(FLinearColor::White, CenterX - 2.f, CenterY - 2.f, 4.f, 4.f);

	const ADinnerCharacter* Player = Cast<ADinnerCharacter>(GetOwningPawn());
	const AKitchenStation* Station = Player ? Player->GetInteraction()->GetFocusedStation() : nullptr;
	if (!Station)
	{
		return;
	}

	const FString Prompt = Station->GetPrompt().ToString();
	UFont* Font = GEngine->GetLargeFont();
	float Width = 0.f;
	float Height = 0.f;
	GetTextSize(Prompt, Width, Height, Font);
	DrawRect(FLinearColor(0.f, 0.f, 0.f, 0.6f), CenterX - Width * 0.5f - 8.f, CenterY + 26.f, Width + 16.f, Height + 8.f);
	DrawText(Prompt, FLinearColor::White, CenterX - Width * 0.5f, CenterY + 30.f, Font);
}
