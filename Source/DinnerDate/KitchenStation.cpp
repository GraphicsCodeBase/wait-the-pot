#include "KitchenStation.h"

#include "Components/StaticMeshComponent.h"
#include "CookingTaskComponent.h"
#include "Engine/StaticMesh.h"
#include "UObject/ConstructorHelpers.h"

AKitchenStation::AKitchenStation()
{
	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	SetRootComponent(Mesh);

	static ConstructorHelpers::FObjectFinder<UStaticMesh> Cylinder(TEXT("/Engine/BasicShapes/Cylinder.Cylinder"));
	Mesh->SetStaticMesh(Cylinder.Object);

	Task = CreateDefaultSubobject<UCookingTaskComponent>(TEXT("Task"));
}

void AKitchenStation::Interact()
{
	Task->Interact();
}

FText AKitchenStation::GetPrompt() const
{
	// The state name is a debugging aid for the prototype. Remove it before the playtest.
	const FText StateName = StaticEnum<ECookingTaskState>()->GetDisplayNameTextByValue(static_cast<int64>(Task->GetState()));
	return FText::Format(INVTEXT("[E] {0} ({1})"), DisplayName, StateName);
}
