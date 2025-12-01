// Copyright Epic Games, Inc. All Rights Reserved.

#include "FINALGameMode.h"
#include "FINALCharacter.h"
#include "UObject/ConstructorHelpers.h"

AFINALGameMode::AFINALGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPersonCPP/Blueprints/ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
