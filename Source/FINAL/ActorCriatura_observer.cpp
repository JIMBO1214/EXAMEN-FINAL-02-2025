#include "ActorCriatura_observer.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

AActorCriatura_observer::AActorCriatura_observer()
{
    PrimaryActorTick.bCanEverTick = false;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    // Le ponemos un cubito para verlo
    static ConstructorHelpers::FObjectFinder<UStaticMesh> Cube(TEXT("/Engine/BasicShapes/Cube.Cube"));
    if (Cube.Succeeded())
    {
        Mesh->SetStaticMesh(Cube.Object);
        Mesh->SetWorldScale3D(FVector(1.5f));
    }
}

void AActorCriatura_observer::BeginPlay()
{
    Super::BeginPlay();

    if (Reloj)
    {
        // Suscripción al reloj
        Reloj->OnDia.AddDynamic(this, &AActorCriatura_observer::Desaparecer);
        Reloj->OnNoche.AddDynamic(this, &AActorCriatura_observer::Aparecer);
    }
}

void AActorCriatura_observer::Aparecer()
{
    UE_LOG(LogTemp, Warning, TEXT("CRIATURA: aparece (NOCHE)"));
    SetActorHiddenInGame(false);
}

void AActorCriatura_observer::Desaparecer()
{
    UE_LOG(LogTemp, Warning, TEXT("CRIATURA: se esconde (DÍA)"));
    SetActorHiddenInGame(true);
}
