#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "LuzAlerta_facade.h"
#include "MensajeAlerta_facade.h"
#include "GameAlertaFacade_facade.generated.h"

UCLASS()
class FINAL_API AGameAlertaFacade_facade : public AActor
{
    GENERATED_BODY()

public:
    AGameAlertaFacade_facade();

    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

    UPROPERTY(EditAnywhere)
    ALuzAlerta_facade* Luz;

    UPROPERTY(EditAnywhere)
    AMensajeAlerta_facade* Mensaje;

    void ActivarAlerta();
    void DesactivarAlerta();
};
