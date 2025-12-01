#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "IMovimiento_adapter.h"
#include "MovimientoObjetivo_adapter.h"
#include "MovimientoNuevo_adapter.generated.h"

UCLASS()
class FINAL_API UMovimientoNuevo_adapter : public UObject, public IIMovimiento_adapter
{
    GENERATED_BODY()

public:
    AMovimientoObjetivo_adapter* Target;

    void SetTarget(AMovimientoObjetivo_adapter* Obj);

    virtual void Mover(FVector Direccion) override;
};
