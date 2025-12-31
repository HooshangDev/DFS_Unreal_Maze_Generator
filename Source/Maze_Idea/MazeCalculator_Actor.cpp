

#include "MazeCalculator_Actor.h"


AMazeCalculator_Actor::AMazeCalculator_Actor()
{
 
	PrimaryActorTick.bCanEverTick = true;
	
}

int AMazeCalculator_Actor::offset(int x, int y)
{
	return (Maze_Stack.Top().y + y) * Maze_X + (Maze_Stack.Top().x + x);
}



void AMazeCalculator_Actor::BeginPlay()
{
	Super::BeginPlay();
	neighbours.SetNum(4);
	result.SetNum(2);
	My_Maze.SetNumZeroed(Maze_X * Maze_Y );
	for (int i = 0; i < Maze_X * Maze_Y; i++)
	{
		My_Maze[i] = 0x00;
	}
	//Starts from random coordinate
	int x = rand() % Maze_X ;
	int y = rand() % Maze_Y ;
	Maze_Stack.Push(MakeCoord(x, y));
	My_Maze[y * Maze_X + x] |= CEL_VISITED;
	n_Visited_Cells = 1;

}

FBlockStruct AMazeCalculator_Actor::MakeCoord(int x, int y)
{
	FBlockStruct made;
	made.x = x;
	made.y = y;
	return made;
}


void AMazeCalculator_Actor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	
	//Fills array of maze rooms with calculated paths
	if (n_Visited_Cells<Maze_X*Maze_Y)
	{
		neighbours.Empty();
		
		
		
			if ((Maze_Stack.Top().x > 0) && ((My_Maze[offset(-1, 0)] & CEL_VISITED) == 0))//Left Neighbour
			neighbours.Push(0);
			
		
	
			if ((Maze_Stack.Top().y > 0) && ((My_Maze[offset(0, -1)] & CEL_VISITED)==0 ))//Top Neighbour
			neighbours.Push(1);
			
	
			
			if (( Maze_Stack.Top().x < Maze_X - 1)  && ((My_Maze[offset(1, 0)] & CEL_VISITED) == 0 ))//Right Neighbour
			neighbours.Push(2);
			
	
		
			if ((Maze_Stack.Top().y < Maze_Y - 1) && ((My_Maze[offset(0, 1)] & CEL_VISITED) == 0))//Down Neighbour
			neighbours.Push(3);
			
		
		if (neighbours.IsEmpty() != true)
		{
			int next_cell_dir = neighbours[rand() % neighbours.Num()];
			switch (next_cell_dir)
			{
			case 0:
				My_Maze[offset(0, 0)] |= PATH_LEFT;
				My_Maze[offset(-1, 0)] |= CEL_VISITED | PATH_RIGHT;
				Maze_Stack.Push(MakeCoord((Maze_Stack.Last().x + -1), (Maze_Stack.Top().y + 0)));
			
				break;
					
			case 1:
				My_Maze[offset(0, 0)] |=  PATH_UP;
				My_Maze[offset(0, -1)] |= CEL_VISITED | PATH_DOWN;
				Maze_Stack.Push(MakeCoord((Maze_Stack.Top().x + 0), (Maze_Stack.Top().y + -1)));

				break;
					
			case 2:
				My_Maze[offset(0, 0)] |= PATH_RIGHT;
				My_Maze[offset(1, 0)] |= CEL_VISITED | PATH_LEFT;
				Maze_Stack.Push(MakeCoord((Maze_Stack.Top().x + 1), (Maze_Stack.Top().y + 0 ))) ;
					
				break;
			case 3: 
				  My_Maze[offset(0, 0)] |= PATH_DOWN;
				  My_Maze[offset(0, 1)] |= CEL_VISITED | PATH_UP;
				  Maze_Stack.Push(MakeCoord((Maze_Stack.Top().x + 0), (Maze_Stack.Top().y + 1)));

				  break;
					
				  
			}
			n_Visited_Cells++;
		}
		else
		{
			Maze_Stack.Pop();
		}
		
	}
	
	// ...
}

