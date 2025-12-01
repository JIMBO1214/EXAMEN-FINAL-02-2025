#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ICommand_command.h"
#include "UEscalarCommand_command.generated.h"

UCLASS()
class FINAL_API UEscalarCommand_command : public UObject, public IICommand_command
{
    GENERATED_BODY()

public:
    virtual void Ejecutar(AActor* Actor) override;
};
