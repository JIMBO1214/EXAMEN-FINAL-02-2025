#pragma once

#include "CoreMinimal.h"
#include "ProyectilFabrica_factory.h"
#include "FabricaEspecial_factory.generated.h"

UCLASS()
class FINAL_API UFabricaEspecial_factory : public UProyectilFabrica_factory
{
    GENERATED_BODY()

public:

    UFabricaEspecial_factory();  // ← NECESARIO

    UPROPERTY()
    UStaticMesh* Mesh;

    virtual AProyectilBase_factory* CrearProyectil(UWorld* World, FVector Pos, FRotator Rot) override;
};
