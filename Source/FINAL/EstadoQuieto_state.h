#pragma once

#include "CoreMinimal.h"
#include "EstadoMovimiento_state.h"
#include "EstadoQuieto_state.generated.h"

UCLASS()
class FINAL_API UEstadoQuieto_state : public UObject, public IEstadoMovimiento_state
{
	GENERATED_BODY()

public:
	virtual void OnEnter(AActor* Actor) override;
	virtual void OnUpdate(AActor* Actor, float DeltaTime) override;
	virtual void OnExit(AActor* Actor) override;
};
