#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EnemigoAbstractFactory_factory.h"
#include "FabricaFantasma_factory.h"
#include "FabricaRobot_factory.h"
#include "EnemySpawner_factory.generated.h"

UCLASS()
class FINAL_API AEnemySpawner_factory : public AActor
{
    GENERATED_BODY()

public:
    AEnemySpawner_factory();

    virtual void Tick(float DeltaTime) override;

protected:
    virtual void BeginPlay() override;

private:
    UEnemigoAbstractFactory_factory* FabricaActual;
};
