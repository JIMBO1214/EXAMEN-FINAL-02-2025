#include "EstadoQuieto_state.h"

void UEstadoQuieto_state::OnEnter(AActor* Actor)
{
    UE_LOG(LogTemp, Warning, TEXT("Estado: QUIETO"));
}

void UEstadoQuieto_state::OnUpdate(AActor* Actor, float DeltaTime)
{
    // no hace nada
}

void UEstadoQuieto_state::OnExit(AActor* Actor)
{
    UE_LOG(LogTemp, Warning, TEXT("Saliendo de estado QUIETO"));
}
