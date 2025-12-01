#pragma once

#include "CoreMinimal.h"
#include "EnemyBuilder_builder.h"
#include "BuilderRapido_builder.generated.h"

UCLASS()
class FINAL_API UBuilderRapido_builder : public UEnemyBuilder_builder
{
    GENERATED_BODY()

public:
    virtual void CrearNuevoEnemigo(UWorld* World) override;
    virtual void BuildVida() override;
    virtual void BuildVelocidad() override;
    virtual void BuildColor() override;
    virtual void BuildTamano() override;
};
