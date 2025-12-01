#pragma once

#include "CoreMinimal.h"
#include "EnemigoAbstractFactory_factory.h"
#include "FabricaFantasma_factory.generated.h"

UCLASS()
class FINAL_API UFabricaFantasma_factory : public UEnemigoAbstractFactory_factory
{
    GENERATED_BODY()

public:
    virtual AEnemigoAF_factory* CrearLento(UWorld* World) override;
    virtual AEnemigoAF_factory* CrearRapido(UWorld* World) override;
};
