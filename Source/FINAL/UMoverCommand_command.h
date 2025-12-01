#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ICommand_command.h"
#include "UMoverCommand_command.generated.h"

UCLASS()
class FINAL_API UMoverCommand_command : public UObject, public IICommand_command
{
    GENERATED_BODY()

public:
    virtual void Ejecutar(AActor* Actor) override;
};
