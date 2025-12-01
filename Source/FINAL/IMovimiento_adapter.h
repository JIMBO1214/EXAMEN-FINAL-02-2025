#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "IMovimiento_adapter.generated.h"

UINTERFACE(MinimalAPI)
class UIMovimiento_adapter : public UInterface
{
    GENERATED_BODY()
};

class FINAL_API IIMovimiento_adapter
{
    GENERATED_BODY()

public:
    virtual void Mover(FVector Direccion) = 0;
};
