#include <SDL.h>

#include"game.h"
#include"loop.h"

game::game(int resX, int resY)
{


}

bool game::run()
{


SDL_Surface * ekran = NULL;


    SDL_Init( SDL_INIT_EVERYTHING );
    ekran = SDL_SetVideoMode( 600, 480, 32, SDL_SWSURFACE);

	SDL_WM_SetCaption("F&W",0);


SDL_PollEvent(&zdarzenie);

bool wyjscie=false;

all* statki=new all(10,6,20,50);

render *gen_gra=new render;

dest.x = 0; // wspó³rzêdna x na ekranie
dest.y = 0; // wspó³rzêdna y na ekranie

SDL_TIMER timer;
timer.lapTime = 30;
timer.start();
while( !wyjscie )
{

		SDL_PollEvent(&zdarzenie);
	
	
		if(zdarzenie.type == SDL_QUIT)
		{
			wyjscie = true;
			continue;
		}

	
	while(timer.getLaps() >= 1)
	{
		statki->play();
		statki->Control(zdarzenie);

	}

		SDL_PollEvent(&zdarzenie);


SDL_FillRect(ekran, &dest, SDL_MapRGB(ekran->format, 100,100,100));
gen_gra->ren(ekran,statki);

SDL_Flip(ekran);
SDL_Delay(20);
}


return true;
}