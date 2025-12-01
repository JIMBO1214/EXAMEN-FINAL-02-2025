#include "ActorConEstados_state.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

#include "EstadoQuieto_state.h"
#include "EstadoMoviendo_state.h"
#include "EstadoSaltando_state.h"

AActorConEstados_state::AActorConEstados_state()
{
    PrimaryActorTick.bCanEverTick = true;

    // Crear malla visible
    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMesh(TEXT("/Engine/BasicShapes/Cube.Cube"));
    if (CubeMesh.Succeeded())
    {
        Mesh->SetStaticMesh(CubeMesh.Object);
        Mesh->SetWorldScale3D(FVector(0.6f));
    }

    EstadoInicial = EEstadoSimple::Quieto;
}

void AActorConEstados_state::BeginPlay()
{
    Super::BeginPlay();

    CambiarEstadoPorEnum(EstadoInicial);
}

void AActorConEstados_state::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    if (IEstadoMovimiento_state* Estado = Cast<IEstadoMovimiento_state>(EstadoActual))
    {
        Estado->OnUpdate(this, DeltaTime);
    }
}

void AActorConEstados_state::CambiarEstado(UObject* NuevoEstado)
{
    if (EstadoActual)
    {
        if (IEstadoMovimiento_state* Estado = Cast<IEstadoMovimiento_state>(EstadoActual))
        {
            Estado->OnExit(this);
        }
    }

    EstadoActual = NuevoEstado;

    if (IEstadoMovimiento_state* Estado = Cast<IEstadoMovimiento_state>(EstadoActual))
    {
        Estado->OnEnter(this);
    }
}

void AActorConEstados_state::CambiarEstadoPorEnum(EEstadoSimple Nuevo)
{
    UObject* NuevoEstadoObj = nullptr;

    switch (Nuevo)
    {
    case EEstadoSimple::Quieto:
        NuevoEstadoObj = NewObject<UEstadoQuieto_state>(this);
        break;

    case EEstadoSimple::Moviendo:
        NuevoEstadoObj = NewObject<UEstadoMoviendo_state>(this);
        break;

    case EEstadoSimple::Saltando:
        NuevoEstadoObj = NewObject<UEstadoSaltando_state>(this);
        break;
    }

    CambiarEstado(NuevoEstadoObj);
}
