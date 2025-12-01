#include "BuilderLento_builder.h"

void UBuilderLento_builder::CrearNuevoEnemigo(UWorld* World)
{
    Enemigo = World->SpawnActor<AEnemigo_builder>(AEnemigo_builder::StaticClass());
}

void UBuilderLento_builder::BuildVida()
{
    Enemigo->SetVida(300.f);
}

void UBuilderLento_builder::BuildVelocidad()
{
    Enemigo->SetVelocidad(150.f);
}

void UBuilderLento_builder::BuildColor()
{
    Enemigo->SetColor(FLinearColor::Blue);
}

void UBuilderLento_builder::BuildTamano()
{
    Enemigo->SetScale(1.5f);
}
