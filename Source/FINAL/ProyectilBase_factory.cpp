#include "ProyectilBase_factory.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

AProyectilBase_factory::AProyectilBase_factory()
{
    PrimaryActorTick.bCanEverTick = true;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Engine/BasicShapes/Sphere.Sphere"));
    if (MeshAsset.Succeeded())
    {
        Mesh->SetStaticMesh(MeshAsset.Object);
        Mesh->SetWorldScale3D(FVector(0.3f));
    }

    Direccion = FVector::ForwardVector;
    Velocidad = 800.f;
}

void AProyectilBase_factory::BeginPlay()
{
    Super::BeginPlay();
    SetLifeSpan(3.f); // Se destruye solo
}

void AProyectilBase_factory::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    AddActorWorldOffset(Direccion * Velocidad * DeltaTime);
}
