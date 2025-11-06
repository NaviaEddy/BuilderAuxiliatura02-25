// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
#include "IConstructorNivel.h"
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Arquitecto.generated.h"

UCLASS()
class BUILDERPATTERN_API AArquitecto : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AArquitecto();

	IIConstructorNivel* ConstructorNivel;

	void EstablecerConstructor(AActor* _constructor);
	void ConstruirNivel(FString _nivel);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
