#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ICommand_command.generated.h"

UINTERFACE(MinimalAPI)
class UICommand_command : public UInterface
{
    GENERATED_BODY()
};

class FINAL_API IICommand_command
{
    GENERATED_BODY()

public:
    virtual void Ejecutar(AActor* Actor) = 0;
};
