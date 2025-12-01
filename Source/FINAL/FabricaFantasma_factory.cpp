#include "FabricaFantasma_factory.h"
#include "FantasmaLento_factory.h"
#include "FantasmaRapido_factory.h"

AEnemigoAF_factory* UFabricaFantasma_factory::CrearLento(UWorld* World)
{
    return World->SpawnActor<AFantasmaLento_factory>();
}

AEnemigoAF_factory* UFabricaFantasma_factory::CrearRapido(UWorld* World)
{
    return World->SpawnActor<AFantasmaRapido_factory>();
}
