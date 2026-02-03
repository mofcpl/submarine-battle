#include<SDL.h>
#include"object.h"



class render
{
private:

	SDL_Rect dest;
	
	effect* wskeffect;
	weapon* wskweapon;
	ship*   wskship;
	

	SDL_Surface* tlo;
	SDL_Surface* woda;	
	
	SDL_Surface* bmpeffect[35];
	SDL_Surface* bmpweapon[2];
	SDL_Surface* bmpship[10];

public:
	render();
	void ren(SDL_Surface* pow,all* moob);
};


