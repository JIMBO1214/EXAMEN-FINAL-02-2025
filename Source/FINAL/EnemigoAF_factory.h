#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EnemigoAF_factory.generated.h"

UCLASS()
class FINAL_API AEnemigoAF_factory : public AActor
{
    GENERATED_BODY()

public:
    AEnemigoAF_factory();

    virtual void Tick(float DeltaTime) override;
    virtual void BeginPlay() override;

    UPROPERTY(VisibleAnywhere)
    class UStaticMeshComponent* Mesh;

    float Vida;
    float Velocidad;

    void SetColor(FLinearColor NewColor);
    void SetScale(float Scale);
    void SetVida(float NewVida);
    void SetVelocidad(float NewVelocidad);
};
