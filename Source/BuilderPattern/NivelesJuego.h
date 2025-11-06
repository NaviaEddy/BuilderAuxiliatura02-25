// Fill out your copyright notice in the Description page of Project Settings.
#pragma once
#include "IConstructorNivel.h"
#include "EstructurasNiveles.h"
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NivelesJuego.generated.h"

UCLASS()
class BUILDERPATTERN_API ANivelesJuego : public AActor, public IIConstructorNivel
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ANivelesJuego();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	AEstructurasNiveles* Estructuras;

	void ConstruirNivel2() override;
	void ConstruirNivel1() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
