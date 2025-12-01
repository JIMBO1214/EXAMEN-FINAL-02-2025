#include "MovimientoEnZ.h"

void UMovimientoEnZ::Mover(AActor* Actor, float DeltaTime)
{
	if (!Actor) return;

	FVector Pos = Actor->GetActorLocation();
	Pos.Z += 200.f * DeltaTime; // movimiento hacia arriba
	Actor->SetActorLocation(Pos);
}
