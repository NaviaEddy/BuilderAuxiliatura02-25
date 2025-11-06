// Copyright Epic Games, Inc. All Rights Reserved.


#include "BuilderPatternGameModeBase.h"

ABuilderPatternGameModeBase::ABuilderPatternGameModeBase()
{
}

void ABuilderPatternGameModeBase::BeginPlay()
{
	Super::BeginPlay();
	NivelesJuego = GetWorld()->SpawnActor<ANivelesJuego>(ANivelesJuego::StaticClass());
	Arquitecto = GetWorld()->SpawnActor<AArquitecto>(AArquitecto::StaticClass());

	Arquitecto->EstablecerConstructor(NivelesJuego);
	Arquitecto->ConstruirNivel("Nivel2");
}
