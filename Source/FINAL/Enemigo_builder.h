#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Enemigo_builder.generated.h"

UCLASS()
class FINAL_API AEnemigo_builder : public AActor
{
    GENERATED_BODY()

public:
    AEnemigo_builder();

    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

    UPROPERTY(VisibleAnywhere)
    class UStaticMeshComponent* Mesh;

    float Vida;
    float Velocidad;

    void SetColor(FLinearColor NewColor);
    void SetScale(float Scale);
    void SetVida(float NewVida);
    void SetVelocidad(float NewVelocidad);
};
