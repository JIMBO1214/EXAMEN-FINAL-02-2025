#include "GameAlertaFacade_facade.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/PlayerController.h"

AGameAlertaFacade_facade::AGameAlertaFacade_facade()
{
    PrimaryActorTick.bCanEverTick = true;
}

void AGameAlertaFacade_facade::BeginPlay()
{
    Super::BeginPlay();
    EnableInput(GetWorld()->GetFirstPlayerController());
}

void AGameAlertaFacade_facade::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    APlayerController* PC = GetWorld()->GetFirstPlayerController();
    if (!PC) return;

    if (PC->WasInputKeyJustPressed(EKeys::Eight))
        ActivarAlerta();

    if (PC->WasInputKeyJustPressed(EKeys::Nine))
        DesactivarAlerta();
}

void AGameAlertaFacade_facade::ActivarAlerta()
{
    if (Luz) Luz->EncenderAlerta();
    if (Mensaje) Mensaje->MostrarAlerta();
}

void AGameAlertaFacade_facade::DesactivarAlerta()
{
    if (Luz) Luz->ApagarAlerta();
    if (Mensaje) Mensaje->MostrarNormal();
}
