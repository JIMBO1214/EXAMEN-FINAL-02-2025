#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "EstadoMovimiento_state.generated.h"

UINTERFACE(MinimalAPI)
class UEstadoMovimiento_state : public UInterface
{
    GENERATED_BODY()
};

class FINAL_API IEstadoMovimiento_state
{
    GENERATED_BODY()

public:
    virtual void OnEnter(AActor* Actor) = 0;
    virtual void OnUpdate(AActor* Actor, float DeltaTime) = 0;
    virtual void OnExit(AActor* Actor) = 0;
};
