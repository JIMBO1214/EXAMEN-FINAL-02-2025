#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Enemigo_builder.h"
#include "EnemyBuilder_builder.generated.h"

UCLASS(Abstract)
class FINAL_API UEnemyBuilder_builder : public UObject
{
    GENERATED_BODY()

public:
    AEnemigo_builder* Enemigo;

    virtual void CrearNuevoEnemigo(UWorld* World) PURE_VIRTUAL(UEnemyBuilder_builder::CrearNuevoEnemigo, );
    virtual void BuildVida() PURE_VIRTUAL(UEnemyBuilder_builder::BuildVida, );
    virtual void BuildVelocidad() PURE_VIRTUAL(UEnemyBuilder_builder::BuildVelocidad, );
    virtual void BuildColor() PURE_VIRTUAL(UEnemyBuilder_builder::BuildColor, );
    virtual void BuildTamano() PURE_VIRTUAL(UEnemyBuilder_builder::BuildTamano, );

    AEnemigo_builder* GetEnemigo() { return Enemigo; }
};
