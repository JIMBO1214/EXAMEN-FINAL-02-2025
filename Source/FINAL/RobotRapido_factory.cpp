#include "RobotRapido_factory.h"
#include "UObject/ConstructorHelpers.h"

ARobotRapido_factory::ARobotRapido_factory()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshFinder(TEXT("/Engine/BasicShapes/Cone.Cone"));
    if (MeshFinder.Succeeded())
    {
        Mesh->SetStaticMesh(MeshFinder.Object);
    }

    SetColor(FLinearColor(1.f, 0.2f, 0.1f));
    SetScale(0.8f);
    SetVida(120.f);
    SetVelocidad(500.f);
}
