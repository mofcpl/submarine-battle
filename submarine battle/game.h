#include<SDL.h>
#include"object.h"
#include"render.h"

class game
{
private:

	int resolutionXY[2];
	SDL_Event zdarzenie;
	SDL_Rect dest; 

public:
	
	game(int resX,int resY);
	bool run();
};


