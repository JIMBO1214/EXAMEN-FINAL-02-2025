#include "BuilderRapido_builder.h"

void UBuilderRapido_builder::CrearNuevoEnemigo(UWorld* World)
{
    Enemigo = World->SpawnActor<AEnemigo_builder>(AEnemigo_builder::StaticClass());
}

void UBuilderRapido_builder::BuildVida()
{
    Enemigo->SetVida(100.f);
}

void UBuilderRapido_builder::BuildVelocidad()
{
    Enemigo->SetVelocidad(500.f);
}

void UBuilderRapido_builder::BuildColor()
{
    Enemigo->SetColor(FLinearColor::Red);
}

void UBuilderRapido_builder::BuildTamano()
{
    Enemigo->SetScale(0.8f);
}
