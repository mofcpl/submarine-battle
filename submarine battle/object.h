#ifndef OBJECT_H
#define OBJECT_H

enum DIRECTION_VERTICAL {LEFT,RIGHT};
enum DIRECTION_HORIZONTAL {UP,DOWN};
enum OBJECT_TYPE {EFFECT,WEAPON,SHIP};

class effect
{
public:
	int animreg;
	int pos_x,pos_y;
	int graph;
	int frames;

	effect(int positionX,int positionY,int numberOFframes,int graphid);
	void play();
};

class weapon
{
public:
	int speed;
	int graph;
	DIRECTION_HORIZONTAL dir;	
	int pos_x,pos_y;
	weapon(int positionX,int positionY,int graphid,int speedi,DIRECTION_HORIZONTAL direction);
	void play();
};

class ship
{
public: 
	int time_left;

	int reload_time;
	int left_reload_time;
	int speed;
	int waiting_time;
	int graph;
	int fire_time;
	bool is_alive;
	
	int pos_x,pos_y;
	DIRECTION_VERTICAL dir;
	bool iswaiting;
	
	ship(int positionX,int positionY,int graphid,int speedl,int wait,int reload,DIRECTION_VERTICAL direction);
	void wait();
	void sail();
	void play();

};

class destroyer
{
public:
	int pos_x,pos_y;
	DIRECTION_VERTICAL dir;
	int reload_time;
	int life;
	int left_reload_time;
	int speed;
	int maxspeed;
	bool isalive;
	destroyer(int positionX,int positionY,int lifenum,int maxspeedi,int reload,DIRECTION_VERTICAL direction);
	void reload();
};
	
class all
{
public:

	
	int licz;
	destroyer* player;
	effect* effects[50];
	weapon* weapons[100];
	ship* ships[25];
	

	all(int ilosc,int szybkosc,int zwrotnosc,int przelad);
	~all();
	void addweapon(int posx, int posy,int graphid,DIRECTION_HORIZONTAL kier,int szybkosc);
	void addeffect(int posx, int posy,int graphid,int nframes);
	void play();
	void Control(SDL_Event zdarzenie);


};




#endif //OBJECT_H