#pragma once

#include "CoreMinimal.h"
#include "ProyectilFabrica_factory.h"
#include "FabricaSimple_factory.generated.h"

UCLASS()
class FINAL_API UFabricaSimple_factory : public UProyectilFabrica_factory
{
    GENERATED_BODY()

public:

    UFabricaSimple_factory(); // ? NECESARIO

    UPROPERTY()
    UStaticMesh* Mesh;

    virtual AProyectilBase_factory* CrearProyectil(UWorld* World, FVector Pos, FRotator Rot) override;
};
