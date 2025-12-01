#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MensajeAlerta_facade.generated.h"

UCLASS()
class FINAL_API AMensajeAlerta_facade : public AActor
{
    GENERATED_BODY()

public:
    AMensajeAlerta_facade();

    UPROPERTY(VisibleAnywhere)
    class UTextRenderComponent* Texto;

    void MostrarAlerta();
    void MostrarNormal();
};
