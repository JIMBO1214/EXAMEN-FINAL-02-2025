#include "FabricaEspecial_factory.h"
#include "UObject/ConstructorHelpers.h"

UFabricaEspecial_factory::UFabricaEspecial_factory()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshFinder(TEXT("/Engine/BasicShapes/Cone.Cone"));
    if (MeshFinder.Succeeded())
    {
        Mesh = MeshFinder.Object;
    }
}

AProyectilBase_factory* UFabricaEspecial_factory::CrearProyectil(UWorld* World, FVector Pos, FRotator Rot)
{
    FActorSpawnParameters Params;
    AProyectilBase_factory* Proy = World->SpawnActor<AProyectilBase_factory>(Pos, Rot, Params);

    if (Proy && Mesh)
    {
        Proy->Mesh->SetStaticMesh(Mesh);
        Proy->Mesh->SetWorldScale3D(FVector(0.5f));
        Proy->Velocidad = 1200.f;
    }

    return Proy;
}
