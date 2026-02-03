#include<SDL.h>
#include"game.h"
#include<iostream>
#include<ctime>

int main( int argc, char * args[] )
{
srand (static_cast<unsigned int>(time(NULL)));
game *gra=new game(400,480);

gra->run();

return 0;
}