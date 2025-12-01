#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ICommand_command.h"
#include "AActorInvoker_command.generated.h"

UCLASS()
class FINAL_API AActorInvoker_command : public AActor
{
    GENERATED_BODY()

public:
    AActorInvoker_command();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Mesh;

    UPROPERTY()
    UObject* ComandoMover;

    UPROPERTY()
    UObject* ComandoRotar;

    UPROPERTY()
    UObject* ComandoEscalar;
};
