#include "ActorReloj_observer.h"

AActorReloj_observer::AActorReloj_observer()
{
    PrimaryActorTick.bCanEverTick = true;
}

void AActorReloj_observer::BeginPlay()
{
    Super::BeginPlay();
}

void AActorReloj_observer::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    // Incrementar tiempo
    Tiempo += DeltaTime;

    // Reinicio del ciclo
    if (Tiempo >= 10.f)
    {
        Tiempo = 0.f;
    }

    // DÍA (0-5 segundos)
    if (Tiempo < 5.f)
    {
        if (!bEsDeDia)
        {
            bEsDeDia = true;
            UE_LOG(LogTemp, Warning, TEXT("RELOJ: Ahora es de DÍA"));
            OnDia.Broadcast();
        }
    }
    else // NOCHE (5-10 segundos)
    {
        if (bEsDeDia)
        {
            bEsDeDia = false;
            UE_LOG(LogTemp, Warning, TEXT("RELOJ: Ahora es de NOCHE"));
            OnNoche.Broadcast();
        }
    }
}
