// Fill out your copyright notice in the Description page of Project Settings.


#include "Arquitecto.h"

// Sets default values
AArquitecto::AArquitecto()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

void AArquitecto::EstablecerConstructor(AActor* _constructor)
{
	ConstructorNivel = Cast<IIConstructorNivel>(_constructor);
}

void AArquitecto::ConstruirNivel(FString _nivel)
{
	if (_nivel.Equals("Nivel1")) {
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Cyan, FString::Printf(TEXT("NIVEL1")));
		ConstructorNivel->ConstruirNivel1();
	}
	else {
		if (_nivel.Equals("Nivel2")) {
			GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Magenta, FString::Printf(TEXT("NIVEL2")));
			ConstructorNivel->ConstruirNivel2();
		}
	}
}

// Called when the game starts or when spawned
void AArquitecto::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AArquitecto::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

