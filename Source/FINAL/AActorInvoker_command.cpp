#include "AActorInvoker_command.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

#include "UMoverCommand_command.h"
#include "URotarCommand_command.h"
#include "UEscalarCommand_command.h"

AActorInvoker_command::AActorInvoker_command()
{
    PrimaryActorTick.bCanEverTick = true;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> Cube(TEXT("/Engine/BasicShapes/Cube.Cube"));
    if (Cube.Succeeded())
    {
        Mesh->SetStaticMesh(Cube.Object);
        Mesh->SetWorldScale3D(FVector(1.f));
    }
}

void AActorInvoker_command::BeginPlay()
{
    Super::BeginPlay();

    ComandoMover = NewObject<UMoverCommand_command>(this);
    ComandoRotar = NewObject<URotarCommand_command>(this);
    ComandoEscalar = NewObject<UEscalarCommand_command>(this);
}

void AActorInvoker_command::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    APlayerController* PC = GetWorld()->GetFirstPlayerController();
    if (!PC) return;

    if (PC->WasInputKeyJustPressed(EKeys::One))
    {
        if (IICommand_command* Cmd = Cast<IICommand_command>(ComandoMover))
            Cmd->Ejecutar(this);
    }

    if (PC->WasInputKeyJustPressed(EKeys::Two))
    {
        if (IICommand_command* Cmd = Cast<IICommand_command>(ComandoRotar))
            Cmd->Ejecutar(this);
    }

    if (PC->WasInputKeyJustPressed(EKeys::Three))
    {
        if (IICommand_command* Cmd = Cast<IICommand_command>(ComandoEscalar))
            Cmd->Ejecutar(this);
    }
}
