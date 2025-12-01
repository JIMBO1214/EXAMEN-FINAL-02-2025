#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovimientoStrategy.h"
#include "ActorMovimiento.generated.h"

UCLASS()
class FINAL_API AActorMovimiento : public AActor
{
	GENERATED_BODY()

public:
	AActorMovimiento();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* Mesh;   // AGREGADO

	UPROPERTY()
	UObject* EstrategiaActual;

	UFUNCTION(BlueprintCallable)
	void SetEstrategia(UObject* NuevaEstrategia);
};
