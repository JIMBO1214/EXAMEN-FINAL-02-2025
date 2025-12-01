#include "RobotLento_factory.h"
#include "UObject/ConstructorHelpers.h"

ARobotLento_factory::ARobotLento_factory()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshFinder(TEXT("/Engine/BasicShapes/Cone.Cone"));
    if (MeshFinder.Succeeded())
    {
        Mesh->SetStaticMesh(MeshFinder.Object);
    }

    SetColor(FLinearColor(1.f, 0.5f, 0.1f));
    SetScale(1.6f);
    SetVida(300.f);
    SetVelocidad(100.f);
}
