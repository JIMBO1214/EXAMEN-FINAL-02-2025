#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "MovimientoObjetivo_adapter.h"
#include "MovimientoViejo_adapter.generated.h"

UCLASS()
class FINAL_API UMovimientoViejo_adapter : public UObject
{
    GENERATED_BODY()

public:
    AMovimientoObjetivo_adapter* Target;

    void SetTarget(AMovimientoObjetivo_adapter* Obj);

    void MoverEnX(float Cantidad);
    void MoverEnY(float Cantidad);
};
