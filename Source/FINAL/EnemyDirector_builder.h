#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EnemyBuilder_builder.h"
#include "BuilderLento_builder.h"
#include "BuilderRapido_builder.h"
#include "EnemyDirector_builder.generated.h"

UCLASS()
class FINAL_API AEnemyDirector_builder : public AActor
{
    GENERATED_BODY()

public:
    AEnemyDirector_builder();

    virtual void Tick(float DeltaTime) override;

    UEnemyBuilder_builder* BuilderActual;

    void ConstruirEnemigo(UEnemyBuilder_builder* Builder);

protected:
    virtual void BeginPlay() override;
};
