#include "Arma_factory.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

AArma_factory::AArma_factory()
{
    PrimaryActorTick.bCanEverTick = true;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> Cube(TEXT("/Engine/BasicShapes/Cube.Cube"));
    if (Cube.Succeeded())
        Mesh->SetStaticMesh(Cube.Object);
}

void AArma_factory::BeginPlay()
{
    Super::BeginPlay();

    FabricaSimple = NewObject<UFabricaSimple_factory>(this);
    FabricaEspecial = NewObject<UFabricaEspecial_factory>(this);

    FabricaActual = FabricaSimple;
}

void AArma_factory::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    APlayerController* PC = GetWorld()->GetFirstPlayerController();
    if (!PC) return;

    // Disparo (click izquierdo)
    if (PC->WasInputKeyJustPressed(EKeys::LeftMouseButton))
        Disparar();

    // Cambio de munición (click derecho)
    if (PC->WasInputKeyJustPressed(EKeys::RightMouseButton))
        CambiarMunicion();
}

void AArma_factory::Disparar()
{
    FVector Pos = GetActorLocation() + GetActorForwardVector() * 100.f;
    FRotator Rot = GetActorRotation();

    FabricaActual->CrearProyectil(GetWorld(), Pos, Rot);
}

void AArma_factory::CambiarMunicion()
{
    if (FabricaActual == FabricaSimple)
    {
        FabricaActual = FabricaEspecial;
        UE_LOG(LogTemp, Warning, TEXT(">>> Munición: CONO"));
    }
    else
    {
        FabricaActual = FabricaSimple;
        UE_LOG(LogTemp, Warning, TEXT(">>> Munición: ESFERA"));
    }
}
