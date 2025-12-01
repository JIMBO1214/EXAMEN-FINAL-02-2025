#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ActorReloj_observer.h"
#include "ActorCriatura_observer.generated.h"

UCLASS()
class FINAL_API AActorCriatura_observer : public AActor
{
    GENERATED_BODY()

public:
    AActorCriatura_observer();

protected:
    virtual void BeginPlay() override;

public:

    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Mesh;

    // El reloj al que se suscribe
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    AActorReloj_observer* Reloj;

    UFUNCTION()
    void Aparecer();

    UFUNCTION()
    void Desaparecer();
};
