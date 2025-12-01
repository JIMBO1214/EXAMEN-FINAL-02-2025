#include "URotarCommand_command.h"
#include "GameFramework/Actor.h"

void URotarCommand_command::Ejecutar(AActor* Actor)
{
    if (!Actor) return;

    FRotator Rot = Actor->GetActorRotation();
    Rot.Yaw += 45.f;
    Actor->SetActorRotation(Rot);

    UE_LOG(LogTemp, Warning, TEXT("Command: Rotar ejecutado"));
}
