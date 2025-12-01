#include "LuzAlerta_facade.h"
#include "Components/StaticMeshComponent.h"
#include "Components/PointLightComponent.h"
#include "UObject/ConstructorHelpers.h"

ALuzAlerta_facade::ALuzAlerta_facade()
{
    PrimaryActorTick.bCanEverTick = false;

    // Crear esfera
    Esfera = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Esfera"));
    RootComponent = Esfera;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshFinder(TEXT("/Engine/BasicShapes/Sphere.Sphere"));
    if (MeshFinder.Succeeded())
        Esfera->SetStaticMesh(MeshFinder.Object);

    Esfera->SetRelativeScale3D(FVector(1.5f));
    Esfera->SetVisibility(true);

    // Crear luz
    Luz = CreateDefaultSubobject<UPointLightComponent>(TEXT("Luz"));
    Luz->SetupAttachment(RootComponent);
    Luz->SetLightColor(FLinearColor::Red);
    Luz->SetIntensity(0.f); // apagada
    Luz->SetVisibility(true);
}

void ALuzAlerta_facade::EncenderAlerta()
{
    Luz->SetIntensity(8000.f);
}

void ALuzAlerta_facade::ApagarAlerta()
{
    Luz->SetIntensity(0.f);
}
