#include "MensajeAlerta_facade.h"
#include "Components/TextRenderComponent.h"

AMensajeAlerta_facade::AMensajeAlerta_facade()
{
    PrimaryActorTick.bCanEverTick = false;

    Texto = CreateDefaultSubobject<UTextRenderComponent>(TEXT("Texto"));
    RootComponent = Texto;

    Texto->SetText(FText::FromString("NORMAL"));
    Texto->SetTextRenderColor(FColor::Green);
    Texto->SetHorizontalAlignment(EHTA_Center);
    Texto->SetWorldSize(50.f);
}

void AMensajeAlerta_facade::MostrarAlerta()
{
    Texto->SetText(FText::FromString("ALERTA ACTIVADA"));
    Texto->SetTextRenderColor(FColor::Red);
}

void AMensajeAlerta_facade::MostrarNormal()
{
    Texto->SetText(FText::FromString("NORMAL"));
    Texto->SetTextRenderColor(FColor::Green);
}
