#include "EnemigoAF_factory.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/Character.h"

AEnemigoAF_factory::AEnemigoAF_factory()
{
    PrimaryActorTick.bCanEverTick = true;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    Mesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshFinder(TEXT("/Engine/BasicShapes/Sphere.Sphere"));
    if (MeshFinder.Succeeded())
    {
        Mesh->SetStaticMesh(MeshFinder.Object);
    }
}

void AEnemigoAF_factory::BeginPlay()
{
    Super::BeginPlay();
}

void AEnemigoAF_factory::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    ACharacter* Player = UGameplayStatics::GetPlayerCharacter(GetWorld(), 0);
    if (!Player) return;

    FVector Dir = Player->GetActorLocation() - GetActorLocation();
    Dir.Z = 0;
    Dir.Normalize();

    AddActorWorldOffset(Dir * Velocidad * DeltaTime, true);
}

void AEnemigoAF_factory::SetColor(FLinearColor NewColor)
{
    Mesh->SetVectorParameterValueOnMaterials(TEXT("Color"), FVector(NewColor));
}

void AEnemigoAF_factory::SetScale(float Scale)
{
    SetActorScale3D(FVector(Scale));
}

void AEnemigoAF_factory::SetVida(float NewVida)
{
    Vida = NewVida;
}

void AEnemigoAF_factory::SetVelocidad(float NewVelocidad)
{
    Velocidad = NewVelocidad;
}
