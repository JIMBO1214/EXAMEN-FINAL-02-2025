#include "MovimientoEnX.h"

void UMovimientoEnX::Mover(AActor* Actor, float DeltaTime)
{
	if (!Actor) return;

	FVector Pos = Actor->GetActorLocation();
	Pos.X += 200.f * DeltaTime; // movimiento simple en X
	Actor->SetActorLocation(Pos);
}
