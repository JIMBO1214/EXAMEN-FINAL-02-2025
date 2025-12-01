#include "MovimientoViejo_adapter.h"

void UMovimientoViejo_adapter::SetTarget(AMovimientoObjetivo_adapter* Obj)
{
    Target = Obj;
}

void UMovimientoViejo_adapter::MoverEnX(float Cantidad)
{
    if (Target)
        Target->AplicarMovimiento(FVector(Cantidad, 0, 0));
}

void UMovimientoViejo_adapter::MoverEnY(float Cantidad)
{
    if (Target)
        Target->AplicarMovimiento(FVector(0, Cantidad, 0));
}
