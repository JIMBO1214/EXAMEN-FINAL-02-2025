#include "ActorControlador_adapter.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/PlayerController.h"

AActorControlador_adapter::AActorControlador_adapter()
{
    PrimaryActorTick.bCanEverTick = true;
}

void AActorControlador_adapter::BeginPlay()
{
    Super::BeginPlay();

    SistemaNuevo = NewObject<UMovimientoNuevo_adapter>();
    SistemaViejo = NewObject<UMovimientoViejo_adapter>();
    Adapter = NewObject<UMovimientoAdapter_adapter>();

    SistemaNuevo->SetTarget(Target);
    SistemaViejo->SetTarget(Target);
    Adapter->SetSistemaViejo(SistemaViejo);

    InterfazMovimiento = SistemaNuevo; // inicia con nuevo
}

void AActorControlador_adapter::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    APlayerController* PC = GetWorld()->GetFirstPlayerController();
    if (!PC) return;

    // Cambiar sistema con R
    if (PC->WasInputKeyJustPressed(EKeys::R))
    {
        Sistema = (Sistema + 1) % 2;

        if (Sistema == 0)
        {
            InterfazMovimiento = SistemaNuevo;
        }
        else
        {
            InterfazMovimiento = Adapter; // sistema viejo siempre pasa por el adapter
        }

        UE_LOG(LogTemp, Warning, TEXT("Sistema actual = %d"), Sistema);


        UE_LOG(LogTemp, Warning, TEXT("Sistema actual = %d"), Sistema);
    }

    FVector Direccion = FVector::ZeroVector;

    if (PC->IsInputKeyDown(EKeys::W)) Direccion.X = 5.f;
    if (PC->IsInputKeyDown(EKeys::S)) Direccion.X = -5.f;
    if (PC->IsInputKeyDown(EKeys::A)) Direccion.Y = -5.f;
    if (PC->IsInputKeyDown(EKeys::D)) Direccion.Y = 5.f;

    if (!Direccion.IsNearlyZero())
    {
        InterfazMovimiento->Mover(Direccion);
    }
}
