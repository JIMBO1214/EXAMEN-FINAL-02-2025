#include "EnemySpawner_factory.h"
#include "Kismet/GameplayStatics.h"

AEnemySpawner_factory::AEnemySpawner_factory()
{
    PrimaryActorTick.bCanEverTick = true;
    FabricaActual = nullptr;
}

void AEnemySpawner_factory::BeginPlay()
{
    Super::BeginPlay();
}

void AEnemySpawner_factory::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    APlayerController* PC = GetWorld()->GetFirstPlayerController();
    if (!PC) return;

    // 4 - Fantasma
    if (PC->WasInputKeyJustPressed(EKeys::Four))
    {
        FabricaActual = NewObject<UFabricaFantasma_factory>();
    }

    // 5 - Robot
    if (PC->WasInputKeyJustPressed(EKeys::Five))
    {
        FabricaActual = NewObject<UFabricaRobot_factory>();
    }

    if (!FabricaActual) return;

    // 6 - Crear Lento
    if (PC->WasInputKeyJustPressed(EKeys::Six))
    {
        FabricaActual->CrearLento(GetWorld());
    }

    // 7 - Crear Rápido
    if (PC->WasInputKeyJustPressed(EKeys::Seven))
    {
        FabricaActual->CrearRapido(GetWorld());
    }
}
