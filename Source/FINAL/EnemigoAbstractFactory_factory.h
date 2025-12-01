#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EnemigoAF_factory.h"
#include "EnemigoAbstractFactory_factory.generated.h"

UCLASS(Abstract)
class FINAL_API UEnemigoAbstractFactory_factory : public UObject
{
    GENERATED_BODY()

public:
    virtual AEnemigoAF_factory* CrearLento(UWorld* World) PURE_VIRTUAL(UEnemigoAbstractFactory_factory::CrearLento, return nullptr;);
    virtual AEnemigoAF_factory* CrearRapido(UWorld* World) PURE_VIRTUAL(UEnemigoAbstractFactory_factory::CrearRapido, return nullptr;);
};
