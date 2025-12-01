#include "Enemigo_builder.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/Character.h"

AEnemigo_builder::AEnemigo_builder()
{
    PrimaryActorTick.bCanEverTick = true;  // ← NECESARIO PARA MOVERSE

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    Mesh->SetCollisionEnabled(ECollisionEnabled::NoCollision); // ← EVITA QUE SE QUEDE ATORADO

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshFinder(TEXT("/Engine/BasicShapes/Sphere.Sphere"));
    if (MeshFinder.Succeeded())
    {
        Mesh->SetStaticMesh(MeshFinder.Object);
    }

    Velocidad = 200.f; // valor inicial
}

void AEnemigo_builder::BeginPlay()
{
    Super::BeginPlay();
}

void AEnemigo_builder::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    // obtener jugador
    ACharacter* Player = UGameplayStatics::GetPlayerCharacter(GetWorld(), 0);
    if (!Player) return;

    // dirección
    FVector Dir = Player->GetActorLocation() - GetActorLocation();
    Dir.Z = 0;
    Dir.Normalize();

    // movimiento
    AddActorWorldOffset(Dir * Velocidad * DeltaTime, true);
}

void AEnemigo_builder::SetColor(FLinearColor NewColor)
{
    Mesh->SetVectorParameterValueOnMaterials(TEXT("Color"), FVector(NewColor));
}

void AEnemigo_builder::SetScale(float Scale)
{
    SetActorScale3D(FVector(Scale));
}

void AEnemigo_builder::SetVida(float NewVida)
{
    Vida = NewVida;
}

void AEnemigo_builder::SetVelocidad(float NewVelocidad)
{
    Velocidad = NewVelocidad;
}
