#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ActorReloj_observer.generated.h"

// Delegados del patrón Observer
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnDia);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnNoche);

UCLASS()
class FINAL_API AActorReloj_observer : public AActor
{
    GENERATED_BODY()

public:
    AActorReloj_observer();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    // Tiempo interno (0 a 10)
    float Tiempo = 0.f;

    bool bEsDeDia = true; // Estado actual

    // Eventos que los observadores se suscriben
    UPROPERTY(BlueprintAssignable)
    FOnDia OnDia;

    UPROPERTY(BlueprintAssignable)
    FOnNoche OnNoche;
};
