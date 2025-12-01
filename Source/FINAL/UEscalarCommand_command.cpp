#include "UEscalarCommand_command.h"
#include "GameFramework/Actor.h"

void UEscalarCommand_command::Ejecutar(AActor* Actor)
{
    if (!Actor) return;

    FVector Escala = Actor->GetActorScale3D();
    Escala += FVector(0.2f);
    Actor->SetActorScale3D(Escala);

    UE_LOG(LogTemp, Warning, TEXT("Command: Escalar ejecutado"));
}
