// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "IConstructorNivel.generated.h"

// This class does not need to be modified.
UINTERFACE(MinimalAPI)
class UIConstructorNivel : public UInterface
{
	GENERATED_BODY()
};

/**
 * 
 */
class BUILDERPATTERN_API IIConstructorNivel
{
	GENERATED_BODY()

	// Add interface functions to this class. This is the class that will be inherited to implement this interface.
public:
	virtual void ConstruirNivel1() = 0;
	virtual void ConstruirNivel2() = 0;
};
