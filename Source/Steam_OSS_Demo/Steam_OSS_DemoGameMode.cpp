// Copyright Epic Games, Inc. All Rights Reserved.

#include "Steam_OSS_DemoGameMode.h"
#include "Steam_OSS_DemoCharacter.h"
#include "UObject/ConstructorHelpers.h"

ASteam_OSS_DemoGameMode::ASteam_OSS_DemoGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
