#include "UMoverCommand_command.h"
#include "GameFramework/Actor.h"

void UMoverCommand_command::Ejecutar(AActor* Actor)
{
    if (!Actor) return;

    FVector Pos = Actor->GetActorLocation();
    Pos.X += 200.f;  // mover hacia adelante
    Actor->SetActorLocation(Pos);

    UE_LOG(LogTemp, Warning, TEXT("Command: Mover ejecutado"));
}
