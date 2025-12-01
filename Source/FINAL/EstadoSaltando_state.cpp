#include "EstadoSaltando_state.h"
#include "GameFramework/Actor.h"
#include "Math/UnrealMathUtility.h"

void UEstadoSaltando_state::OnEnter(AActor* Actor)
{
    Tiempo = 0.f;
    UE_LOG(LogTemp, Warning, TEXT("Estado: SALTANDO"));
}

void UEstadoSaltando_state::OnUpdate(AActor* Actor, float DeltaTime)
{
    Tiempo += DeltaTime;

    FVector Pos = Actor->GetActorLocation();
    Pos.Z = Amplitud * FMath::Sin(Frecuencia * Tiempo);

    Actor->SetActorLocation(Pos);
}

void UEstadoSaltando_state::OnExit(AActor* Actor)
{
    UE_LOG(LogTemp, Warning, TEXT("Saliendo de estado SALTANDO"));
}
