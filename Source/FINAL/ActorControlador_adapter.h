#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "IMovimiento_adapter.h"
#include "MovimientoNuevo_adapter.h"
#include "MovimientoViejo_adapter.h"
#include "MovimientoAdapter_adapter.h"
#include "MovimientoObjetivo_adapter.h"
#include "ActorControlador_adapter.generated.h"

UCLASS()
class FINAL_API AActorControlador_adapter : public AActor
{
    GENERATED_BODY()

public:
    AActorControlador_adapter();

    virtual void Tick(float DeltaTime) override;
    virtual void BeginPlay() override;

    UPROPERTY(EditAnywhere)
    AMovimientoObjetivo_adapter* Target;

private:
    int Sistema = 0; // 0 nuevo, 1 viejo, 2 adaptado

    IIMovimiento_adapter* InterfazMovimiento;

    UMovimientoNuevo_adapter* SistemaNuevo;
    UMovimientoViejo_adapter* SistemaViejo;
    UMovimientoAdapter_adapter* Adapter;
};
