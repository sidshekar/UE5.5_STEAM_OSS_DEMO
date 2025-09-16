// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"

#include "Interfaces/OnlineSessionInterface.h"

// SessionSettings, SessionSearch
#include "OnlineSessionSettings.h"

#include "MyPlayerController.generated.h"

UCLASS()
class STEAM_OSS_DEMO_API AMyPlayerController : public APlayerController {

	GENERATED_BODY()

public:

	AMyPlayerController();

	// LOGIn
	UFUNCTION(BlueprintCallable, Category = "OnlineSession")
	void Login();
	void OnLoginCompleteDelegate(int32 localUserNum, bool bWasSuccessful, const FUniqueNetId& UserId, const FString& Error);

	// HOST
	UFUNCTION(BlueprintCallable, Category = "OnlineSession")
	bool HostSession();
	void OnCreateSessionCompleteDelegate(FName InSessionName, bool bWasSuccessful);

	// FIND
	UFUNCTION(BlueprintCallable, Category = "OnlineSession")
	void FindSession();
	void OnFindSessionsCompleteDelegate(bool bWasSuccessful);

	//JOIN
	UFUNCTION(BlueprintCallable, Category = "OnlineSession")
	void JoinSession();
	void OnJoinSessionCompleteDelegate(FName sessionName, EOnJoinSessionCompleteResult::Type Result);

	// QUIT
	UFUNCTION(BlueprintCallable, Category = "OnlineSession")
	void QuitSession();

};
