#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "MovimientoStrategy.generated.h"

// Interfaz para estrategias de movimiento
UINTERFACE(MinimalAPI)
class UMovimientoStrategy : public UInterface
{
	GENERATED_BODY()
};

class FINAL_API IMovimientoStrategy
{
	GENERATED_BODY()

public:
	// Método que todas las estrategias implementan
	virtual void Mover(AActor* Actor, float DeltaTime) = 0;
};
