#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EstadoMovimiento_state.h"
#include "ActorConEstados_state.generated.h"

UENUM(BlueprintType)
enum class EEstadoSimple : uint8
{
    Quieto,
    Moviendo,
    Saltando
};

UCLASS()
class FINAL_API AActorConEstados_state : public AActor
{
    GENERATED_BODY()

public:
    AActorConEstados_state();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    // Malla visible
    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Mesh;

    // Estado actual
    UPROPERTY()
    UObject* EstadoActual;

    // Para elegir el estado inicial desde el editor
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Estado")
    EEstadoSimple EstadoInicial;

    void CambiarEstado(UObject* NuevoEstado);

    UFUNCTION(BlueprintCallable)
    void CambiarEstadoPorEnum(EEstadoSimple Nuevo);
};
