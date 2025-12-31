// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MazeCalculator_Actor.generated.h"

USTRUCT()
struct FBlockStruct {
	GENERATED_BODY()
		int x = 0;
		int y = 0;

};
UENUM()
enum Stat {
	
	PATH_LEFT = 0x01,
	PATH_UP = 0x02,
	PATH_RIGHT = 0x04,
	PATH_DOWN = 0x08,
	CEL_VISITED = 0x10,

};


UCLASS()
class MAZE_IDEA_API AMazeCalculator_Actor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMazeCalculator_Actor();
	int offset(int x, int y);
	UPROPERTY()
		TArray<FBlockStruct> Maze_Stack;
	UPROPERTY(BlueprintReadWrite,EditAnywhere)
		int Maze_X =10;
	UPROPERTY(BlueprintReadWrite,EditAnywhere)
		int Maze_Y=10;
	UPROPERTY(BlueprintReadOnly)
	TArray<int> My_Maze;
	UPROPERTY(BlueprintReadOnly)
	int n_Visited_Cells = 0;
	UPROPERTY(BlueprintReadOnly)
		TArray<int> result;
	UPROPERTY(BlueprintReadOnly)
		int now_x;
	UPROPERTY(BlueprintReadOnly)
		int now_y;
	UFUNCTION(BlueprintImplementableEvent, Category = "Maze")
		void MazeCells();
	UPROPERTY()
		TArray<int> neighbours;
	bool flag = false;
protected:
	// Called when the game starts
	virtual void BeginPlay() override;
	FBlockStruct MakeCoord(int x, int y);


public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
