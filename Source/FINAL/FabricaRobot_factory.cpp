#include "FabricaRobot_factory.h"
#include "RobotLento_factory.h"
#include "RobotRapido_factory.h"

AEnemigoAF_factory* UFabricaRobot_factory::CrearLento(UWorld* World)
{
    return World->SpawnActor<ARobotLento_factory>();
}

AEnemigoAF_factory* UFabricaRobot_factory::CrearRapido(UWorld* World)
{
    return World->SpawnActor<ARobotRapido_factory>();
}
