#include "ActorMovimiento.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
#include "MovimientoEnX.h"
#include "MovimientoEnZ.h"

AActorMovimiento::AActorMovimiento()
{
	PrimaryActorTick.bCanEverTick = true;

	// Crear el componente visual
	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	RootComponent = Mesh;

	// Cargar un cubo predeterminado del motor
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Engine/BasicShapes/Cube.Cube"));

	if (MeshAsset.Succeeded())
	{
		Mesh->SetStaticMesh(MeshAsset.Object);
		Mesh->SetWorldScale3D(FVector(0.5f, 0.5f, 0.5f));
	}
}

void AActorMovimiento::BeginPlay()
{
	Super::BeginPlay();

	EstrategiaActual = NewObject<UMovimientoEnX>(this);
}

void AActorMovimiento::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (IMovimientoStrategy* Estrategia = Cast<IMovimientoStrategy>(EstrategiaActual))
	{
		Estrategia->Mover(this, DeltaTime);
	}
}

void AActorMovimiento::SetEstrategia(UObject* NuevaEstrategia)
{
	EstrategiaActual = NuevaEstrategia;
}
