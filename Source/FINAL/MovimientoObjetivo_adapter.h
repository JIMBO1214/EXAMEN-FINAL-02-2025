#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovimientoObjetivo_adapter.generated.h"

UCLASS()
class FINAL_API AMovimientoObjetivo_adapter : public AActor
{
    GENERATED_BODY()

public:
    AMovimientoObjetivo_adapter();

    UPROPERTY(VisibleAnywhere)
    class UStaticMeshComponent* Mesh;

    void AplicarMovimiento(FVector Delta);

protected:
    virtual void BeginPlay() override;
};
