#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "LuzAlerta_facade.generated.h"

UCLASS()
class FINAL_API ALuzAlerta_facade : public AActor
{
    GENERATED_BODY()

public:
    ALuzAlerta_facade();

    // ESFERA VISIBLE
    UPROPERTY(VisibleAnywhere)
    class UStaticMeshComponent* Esfera;

    // LUZ ROJA
    UPROPERTY(VisibleAnywhere)
    class UPointLightComponent* Luz;

    void EncenderAlerta();
    void ApagarAlerta();
};
