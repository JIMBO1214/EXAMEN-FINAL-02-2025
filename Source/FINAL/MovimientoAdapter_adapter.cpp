#include "MovimientoAdapter_adapter.h"

void UMovimientoAdapter_adapter::SetSistemaViejo(UMovimientoViejo_adapter* OldSystem)
{
    SistemaViejo = OldSystem;
}

void UMovimientoAdapter_adapter::Mover(FVector Direccion)
{
    if (!SistemaViejo) return;

    SistemaViejo->MoverEnX(Direccion.X);
    SistemaViejo->MoverEnY(Direccion.Y);
}
