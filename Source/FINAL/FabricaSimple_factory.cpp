#include "FabricaSimple_factory.h"
#include "UObject/ConstructorHelpers.h"

UFabricaSimple_factory::UFabricaSimple_factory()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshFinder(TEXT("/Engine/BasicShapes/Sphere.Sphere"));
    if (MeshFinder.Succeeded())
    {
        Mesh = MeshFinder.Object;
    }
}

AProyectilBase_factory* UFabricaSimple_factory::CrearProyectil(UWorld* World, FVector Pos, FRotator Rot)
{
    FActorSpawnParameters Params;
    AProyectilBase_factory* Proy = World->SpawnActor<AProyectilBase_factory>(Pos, Rot, Params);

    if (Proy && Mesh)
    {
        Proy->Mesh->SetStaticMesh(Mesh);
        Proy->Mesh->SetWorldScale3D(FVector(0.3f));
        Proy->Velocidad = 900.f;
    }

    return Proy;
}
