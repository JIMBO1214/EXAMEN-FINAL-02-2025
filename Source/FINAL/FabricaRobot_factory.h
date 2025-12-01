#pragma once

#include "CoreMinimal.h"
#include "EnemigoAbstractFactory_factory.h"
#include "FabricaRobot_factory.generated.h"

UCLASS()
class FINAL_API UFabricaRobot_factory : public UEnemigoAbstractFactory_factory
{
    GENERATED_BODY()

public:
    virtual AEnemigoAF_factory* CrearLento(UWorld* World) override;
    virtual AEnemigoAF_factory* CrearRapido(UWorld* World) override;
};
