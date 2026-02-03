#include <iostream>
#include <ctime>
#include <SDL.h>
#include"object.h"


//EFEKTY

effect::effect(int positionX,int positionY,int numberOFframes,int graphid)
{
	animreg=0;
	pos_x=positionX;
	pos_y=positionY;
	graph=graphid;
	frames=numberOFframes;
}
void effect::play()
{
	animreg++;
}


//POCISKI

weapon::weapon(int positionX,int positionY,int graphid,int speedi,DIRECTION_HORIZONTAL direction)
{
	pos_x=positionX;
	pos_y=positionY;
	speed=speedi;
	graph=graphid;
	dir=direction;	
}


void weapon::play()
{
	if (dir==UP)
	pos_y=pos_y-speed;
	if (dir==DOWN)
	pos_y=pos_y+speed;
}

//STATKI

ship::ship(int positionX,int positionY,int graphid,int speedi,int wait,int reload,DIRECTION_VERTICAL direction)
{
	iswaiting=false;
	waiting_time=wait;
	time_left=0;
	pos_x=positionX;
	pos_y=positionY;
	speed=speedi;
	graph=graphid;
	dir=direction;
	fire_time=0;
	reload_time=reload;
	left_reload_time=0;
    is_alive=true;
}

void ship::sail()
{

	if (dir == LEFT)
		{
		
		pos_x=pos_x-speed;
		
		if (pos_x<=-120)
			{
			iswaiting=true;
			time_left=waiting_time;
			dir=RIGHT;
			}
		}
	if (dir == RIGHT)
		{

		pos_x=pos_x+speed;

		if (pos_x>=600)
			{
			iswaiting=true;
			time_left=waiting_time;
			dir=LEFT;
			}
		}
}

void ship::wait()
{

	time_left--;
	if (time_left<=0) iswaiting=false;
	
}

void ship::play()
{
	if(is_alive==true)
	{
	left_reload_time++;


	if(iswaiting==true)
	{
		wait();
	}
	else
	{
		if (left_reload_time > reload_time)
		{
		left_reload_time=0;
		}
	
		sail();
	}
	}
	else
	pos_y=pos_y+speed;
}

//GRACZ

destroyer::destroyer(int positionX,int positionY,int lifenum,int maxspeedi,int reload,DIRECTION_VERTICAL direction)
{
	life=lifenum;
	pos_x = positionX;
	pos_y = positionY;
	dir = direction;
	reload_time = reload;
	left_reload_time = 0;
	speed = 0;
	maxspeed=maxspeedi;
	isalive=true;
}

void destroyer::reload()
{
		left_reload_time++;

		if (left_reload_time > reload_time)
		{
		left_reload_time=0;
		}
}

all::all(int ilosc, int szybkosc, int zwrotnosc,int przelad)
{
licz=0;
	
player=NULL;
player=new destroyer(250,95,10,5,10,LEFT);

for (int i=0;i<19;i++) ships[i]=NULL;
for (int i=0;i<49;i++) effects[i]=NULL;
for (int i=0;i<99;i++) weapons[i]=NULL;

for (int i=0;i<ilosc;i++)
{

int a=rand() % (500 - 0 + 1) + 0;
int b=rand() % (400 - 150 + 1) + 150;
DIRECTION_VERTICAL d;

if (rand() % (1 - 0 + 1) +0 == 1) {d=LEFT;} else d=RIGHT;

ships[i]=new ship(a,b,0,szybkosc,zwrotnosc,przelad,d);

}

}

void all::addweapon(int posx, int posy,int graphid,DIRECTION_HORIZONTAL kier,int szybkosc)
{
	for (int i=0;i<59;i++)
	{
		if (weapons[i]== NULL) 
		{
			weapons[i]=new weapon(posx,posy,graphid,szybkosc,kier); 
			break;
		}
	}
	
}

void all::addeffect(int posx, int posy, int graphid,int nframes)
{
	for (int i=0;i<49;i++)
	{
		if (effects[i]==NULL) 
		{
			effects[i]=new effect(posx,posy,nframes,graphid); 
			break;
		}
	}

}

void all::Control(SDL_Event zdarzenie)
{
	if(player->isalive==true)
	{
	if(zdarzenie.type == SDL_KEYDOWN)
	switch(zdarzenie.key.keysym.sym)
	{
	case SDLK_LEFT : player->dir=LEFT;  if(player->speed < player->maxspeed) player->speed=player->speed+2; break;
    case SDLK_RIGHT: player->dir=RIGHT; if(player->speed < player->maxspeed) player->speed=player->speed+2; break;
	case SDLK_SPACE: 
	{
		if (player->left_reload_time == 0)
		{
		addweapon(player->pos_x,player->pos_y+10,1,DOWN,5);
		
		}
	}
	
	}

	}
}
void all::play() 
{

	// PRZECIWNICY
	for (int i=0;i<19;i++)
	{
	
	if (ships[i]!=NULL)
	{	

	ships[i]->play();

	if(ships[i]->left_reload_time == 0 && (ships[i]->pos_x > 0 && ships[i]->pos_x < 600-108))
		if(ships[i]->dir==LEFT) addweapon(ships[i]->pos_x+22,ships[i]->pos_y,0,UP,5);
		else addweapon(ships[i]->pos_x+79,ships[i]->pos_y,0,UP,5);
	
		if (ships[i]->is_alive==false) if(ships[i]->pos_y>450) {delete ships[i]; ships[i]=NULL;}	
	}
	}
	

	
	
	//POCISKI
	bool is;
	
for (int i=0;i<99;i++)
{
is=true;
	

	if (weapons[i]!=NULL)
	{
			
		if(weapons[i]->dir == UP)
		{
		if((player->isalive==true)  && (weapons[i]->pos_x+7 > player->pos_x && weapons[i]->pos_x < player->pos_x+142) && (weapons[i]->pos_y > player->pos_y && weapons[i]->pos_y < player->pos_y+29))
		{
				
			player->life--;
			
			is=false;
			
				
		}
		}
		else
		{
			for(int j=0;j<19;j++)
			{
				if((ships[j]!=NULL) && ships[j]->iswaiting==false && weapons[i]->dir == DOWN)
				{
					if((weapons[i]->pos_x+7 > ships[j]->pos_x && weapons[i]->pos_x < ships[j]->pos_x + 102) && (weapons[i]->pos_y > ships[j]->pos_y && weapons[i]->pos_y < ships[j]->pos_y+26) )
					{
						ships[j]->pos_x=ships[j]->pos_x+40;
						ships[j]->is_alive=false;
						is=false;
						addeffect(weapons[i]->pos_x,weapons[i]->pos_y,0,11);
					
					}
				}	

			}
		}

		if(!is) {delete weapons[i];weapons[i]=NULL;continue;}

		if(weapons[i]->dir==UP)
		{	
		weapons[i]->play();            
		if (weapons[i]->pos_y < 100) {addeffect(weapons[i]->pos_x,weapons[i]->pos_y,1,11);delete weapons[i]; weapons[i]=NULL;}
		}
		else
		{
		weapons[i]->play();
		if (weapons[i]->pos_y > 450) {addeffect(weapons[i]->pos_x,weapons[i]->pos_y,0,11);delete weapons[i]; weapons[i]=NULL;}
		}
		

	}
}
	

	//GRACZ

	




player->reload();

	if(player->isalive)
	{
	
	if(player->life == 0)
	{
	addeffect(player->pos_x+5,player->pos_y-60,2,11);
	player->isalive=false;
	}
		
		
		
		
		
		if (player->speed>0)
		{
		if (player->dir==LEFT)
		{
			player->pos_x = player->pos_x-player->speed;
		}
		if (player->dir==RIGHT)
		{
			player->pos_x = player->pos_x+player->speed;
		}
	
		
	if(licz==1)
	{ 
		player->speed--;
	}
	
	}
	
	licz++;
	if (licz==2) licz=0;

	}
	else player->pos_y+=1;
	//EFEKTY

	for (int i=0;i<49;i++)
	{
		if(effects[i]!=NULL)
		{
		
		effects[i]->play();
		
		if (effects[i]->animreg >= effects[i]->frames) 
			{ 
			delete effects[i]; 
			effects[i]=NULL;
			}
		}
	}

}
all::~all()
{
for (int i=0;i<19;i++) if(ships[i]!=NULL) delete ships[i];
for (int i=0;i<9;i++) if(effects[i]!=NULL) delete effects[i];
for (int i=0;i<59;i++) if(weapons[i]!=NULL) delete weapons[i];
}