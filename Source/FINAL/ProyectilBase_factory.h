#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ProyectilBase_factory.generated.h"

UCLASS()
class FINAL_API AProyectilBase_factory : public AActor
{
    GENERATED_BODY()

public:
    AProyectilBase_factory();

    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Mesh;

    FVector Direccion;
    float Velocidad;

protected:
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;
};
