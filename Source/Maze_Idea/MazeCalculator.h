 // Fill out your copyright notice in the Description page of Project Settings.

#pragma once
#include <stack>
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "MazeCalculator.generated.h"



// (0,0) , (0,1)
// (1,0) , (1,1)
// (2,0) , (2,1)

UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )

class MAZE_IDEA_API UMazeCalculator : public UActorComponent
{
	GENERATED_BODY()
		
		

public:	
	


	// Sets default values for this component's properties
	UMazeCalculator();



		
protected:
	// Called when the game starts
	virtual void BeginPlay() override;
	
public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

		
};
