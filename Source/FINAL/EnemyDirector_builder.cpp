#include "EnemyDirector_builder.h"

AEnemyDirector_builder::AEnemyDirector_builder()
{
    PrimaryActorTick.bCanEverTick = true;
}

void AEnemyDirector_builder::BeginPlay()
{
    Super::BeginPlay();
}

void AEnemyDirector_builder::ConstruirEnemigo(UEnemyBuilder_builder* Builder)
{
    BuilderActual = Builder;

    BuilderActual->CrearNuevoEnemigo(GetWorld());
    BuilderActual->BuildVida();
    BuilderActual->BuildVelocidad();
    BuilderActual->BuildColor();
    BuilderActual->BuildTamano();
}

void AEnemyDirector_builder::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    if (GetWorld()->GetFirstPlayerController()->WasInputKeyJustPressed(EKeys::One))
    {
        UBuilderLento_builder* Builder = NewObject<UBuilderLento_builder>();
        ConstruirEnemigo(Builder);
    }

    if (GetWorld()->GetFirstPlayerController()->WasInputKeyJustPressed(EKeys::Two))
    {
        UBuilderRapido_builder* Builder = NewObject<UBuilderRapido_builder>();
        ConstruirEnemigo(Builder);
    }
}
