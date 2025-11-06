// Fill out your copyright notice in the Description page of Project Settings.


#include "NivelesJuego.h"

// Sets default values
ANivelesJuego::ANivelesJuego()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ANivelesJuego::BeginPlay()
{
	Super::BeginPlay();

	Estructuras = GetWorld()->SpawnActor<AEstructurasNiveles>(AEstructurasNiveles::StaticClass());
	Estructuras->AttachToActor(this, FAttachmentTransformRules::KeepRelativeTransform);
	
}

void ANivelesJuego::ConstruirNivel2()
{
	Estructuras->EstablecerPiso();
	Estructuras->EstablecerPalo();
}

void ANivelesJuego::ConstruirNivel1()
{
	Estructuras->EstablecerMuro();
	Estructuras->EstablecerPalo();
}

// Called every frame
void ANivelesJuego::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

