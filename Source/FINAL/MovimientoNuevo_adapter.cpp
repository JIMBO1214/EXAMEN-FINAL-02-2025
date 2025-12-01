#include "MovimientoNuevo_adapter.h"

void UMovimientoNuevo_adapter::SetTarget(AMovimientoObjetivo_adapter* Obj)
{
    Target = Obj;
}

void UMovimientoNuevo_adapter::Mover(FVector Direccion)
{
    if (Target)
        Target->AplicarMovimiento(Direccion);
}
