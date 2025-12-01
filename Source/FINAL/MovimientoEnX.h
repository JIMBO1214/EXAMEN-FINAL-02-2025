#pragma once

#include "CoreMinimal.h"
#include "MovimientoStrategy.h"
#include "MovimientoEnX.generated.h"

UCLASS()
class FINAL_API UMovimientoEnX : public UObject, public IMovimientoStrategy
{
	GENERATED_BODY()

public:
	virtual void Mover(AActor* Actor, float DeltaTime) override;
};
