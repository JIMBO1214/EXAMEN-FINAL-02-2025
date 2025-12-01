#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "IMovimiento_adapter.h"
#include "MovimientoViejo_adapter.h"
#include "MovimientoAdapter_adapter.generated.h"

UCLASS()
class FINAL_API UMovimientoAdapter_adapter : public UObject, public IIMovimiento_adapter
{
    GENERATED_BODY()

public:
    UMovimientoViejo_adapter* SistemaViejo;

    void SetSistemaViejo(UMovimientoViejo_adapter* OldSystem);

    virtual void Mover(FVector Direccion) override;
};
