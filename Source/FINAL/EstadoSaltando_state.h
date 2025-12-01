#pragma once

#include "CoreMinimal.h"
#include "EstadoMovimiento_state.h"
#include "EstadoSaltando_state.generated.h"

UCLASS()
class FINAL_API UEstadoSaltando_state : public UObject, public IEstadoMovimiento_state
{
    GENERATED_BODY()

public:
    float Tiempo = 0.f;
    float Amplitud = 100.f;
    float Frecuencia = 2.f;

    virtual void OnEnter(AActor* Actor) override;
    virtual void OnUpdate(AActor* Actor, float DeltaTime) override;
    virtual void OnExit(AActor* Actor) override;
};
