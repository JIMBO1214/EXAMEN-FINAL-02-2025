#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ProyectilFabrica_factory.h"
#include "FabricaSimple_factory.h"
#include "FabricaEspecial_factory.h"
#include "Arma_factory.generated.h"

UCLASS()
class FINAL_API AArma_factory : public AActor
{
    GENERATED_BODY()

public:
    AArma_factory();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Mesh;

    UPROPERTY()
    UProyectilFabrica_factory* FabricaActual;

    UPROPERTY()
    UFabricaSimple_factory* FabricaSimple;

    UPROPERTY()
    UFabricaEspecial_factory* FabricaEspecial;

    void Disparar();
    void CambiarMunicion();
};
