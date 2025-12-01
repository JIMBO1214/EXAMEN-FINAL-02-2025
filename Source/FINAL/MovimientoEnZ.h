#pragma once

#include "CoreMinimal.h"
#include "MovimientoStrategy.h"
#include "MovimientoEnZ.generated.h"

UCLASS()
class FINAL_API UMovimientoEnZ : public UObject, public IMovimientoStrategy
{
	GENERATED_BODY()

public:
	virtual void Mover(AActor* Actor, float DeltaTime) override;
};
