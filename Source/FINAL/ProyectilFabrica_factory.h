#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ProyectilBase_factory.h"
#include "ProyectilFabrica_factory.generated.h"

UCLASS(Abstract)
class FINAL_API UProyectilFabrica_factory : public UObject
{
    GENERATED_BODY()

public:
    virtual AProyectilBase_factory* CrearProyectil(UWorld* World, FVector Pos, FRotator Rot) PURE_VIRTUAL(UProyectilFabrica_factory::CrearProyectil, return nullptr;);
};
