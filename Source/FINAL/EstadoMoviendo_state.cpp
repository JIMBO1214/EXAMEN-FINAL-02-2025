#include "EstadoMoviendo_state.h"
#include "GameFramework/Actor.h"

void UEstadoMoviendo_state::OnEnter(AActor* Actor)
{
    UE_LOG(LogTemp, Warning, TEXT("Estado: MOVIENDO"));
}

void UEstadoMoviendo_state::OnUpdate(AActor* Actor, float DeltaTime)
{
    FVector Pos = Actor->GetActorLocation();
    Pos.X += Velocidad * DeltaTime;
    Actor->SetActorLocation(Pos);
}

void UEstadoMoviendo_state::OnExit(AActor* Actor)
{
    UE_LOG(LogTemp, Warning, TEXT("Saliendo de estado MOVIENDO"));
}
