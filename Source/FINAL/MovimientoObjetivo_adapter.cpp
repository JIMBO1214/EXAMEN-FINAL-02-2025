#include "MovimientoObjetivo_adapter.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

AMovimientoObjetivo_adapter::AMovimientoObjetivo_adapter()
{
    PrimaryActorTick.bCanEverTick = false;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    // CUBO
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshFinder(TEXT("/Engine/BasicShapes/Cube.Cube"));
    if (MeshFinder.Succeeded())
        Mesh->SetStaticMesh(MeshFinder.Object);
}

void AMovimientoObjetivo_adapter::BeginPlay()
{
    Super::BeginPlay();
}

void AMovimientoObjetivo_adapter::AplicarMovimiento(FVector Delta)
{
    AddActorWorldOffset(Delta, true);
}
