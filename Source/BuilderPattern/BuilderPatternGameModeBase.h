// Copyright Epic Games, Inc. All Rights Reserved.
#pragma once
#include "NivelesJuego.h"
#include "Arquitecto.h"
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "BuilderPatternGameModeBase.generated.h"

/**
 * 
 */
UCLASS()
class BUILDERPATTERN_API ABuilderPatternGameModeBase : public AGameModeBase
{
	GENERATED_BODY()

public:
	ABuilderPatternGameModeBase();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	ANivelesJuego* NivelesJuego;
	AArquitecto* Arquitecto;
	
};
