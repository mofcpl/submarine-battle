#include"render.h"


render::render()
{

tlo =SDL_LoadBMP("graph/mapa/tlo.bmp");
woda=SDL_LoadBMP("graph/mapa/woda.bmp");

bmpship[0]=SDL_LoadBMP("graph/statki/przec/podw_left.bmp");
bmpship[1]=SDL_LoadBMP("graph/statki/przec/podw_right.bmp");
bmpship[4]=SDL_LoadBMP("graph/statki/przec/zniszcz.bmp");

bmpship[2]=SDL_LoadBMP("graph/statki/ja/pancer_left.bmp");
bmpship[3]=SDL_LoadBMP("graph/statki/ja/pancer_right.bmp");

bmpweapon[0]=SDL_LoadBMP("graph/statki/bronie/rakieta.bmp");
bmpweapon[1]=SDL_LoadBMP("graph/statki/bronie/bomba.bmp");

bmpeffect[0]=SDL_LoadBMP("graph/anim/pod/1.bmp");
bmpeffect[1]=SDL_LoadBMP("graph/anim/pod/2.bmp");
bmpeffect[2]=SDL_LoadBMP("graph/anim/pod/3.bmp");
bmpeffect[3]=SDL_LoadBMP("graph/anim/pod/4.bmp");
bmpeffect[4]=SDL_LoadBMP("graph/anim/pod/5.bmp");
bmpeffect[5]=SDL_LoadBMP("graph/anim/pod/6.bmp");
bmpeffect[6]=SDL_LoadBMP("graph/anim/pod/7.bmp");
bmpeffect[7]=SDL_LoadBMP("graph/anim/pod/8.bmp");
bmpeffect[8]=SDL_LoadBMP("graph/anim/pod/9.bmp");
bmpeffect[9]=SDL_LoadBMP("graph/anim/pod/10.bmp");
bmpeffect[10]=SDL_LoadBMP("graph/anim/pod/11.bmp");

bmpeffect[11]=SDL_LoadBMP("graph/anim/nad/1.bmp");
bmpeffect[12]=SDL_LoadBMP("graph/anim/nad/2.bmp");
bmpeffect[13]=SDL_LoadBMP("graph/anim/nad/3.bmp");
bmpeffect[14]=SDL_LoadBMP("graph/anim/nad/4.bmp");
bmpeffect[15]=SDL_LoadBMP("graph/anim/nad/5.bmp");
bmpeffect[16]=SDL_LoadBMP("graph/anim/nad/6.bmp");
bmpeffect[17]=SDL_LoadBMP("graph/anim/nad/7.bmp");
bmpeffect[18]=SDL_LoadBMP("graph/anim/nad/8.bmp");
bmpeffect[19]=SDL_LoadBMP("graph/anim/nad/9.bmp");
bmpeffect[20]=SDL_LoadBMP("graph/anim/nad/10.bmp");
bmpeffect[21]=SDL_LoadBMP("graph/anim/nad/11.bmp");

bmpeffect[22]=SDL_LoadBMP("graph/anim/end/1.bmp");
bmpeffect[23]=SDL_LoadBMP("graph/anim/end/2.bmp");
bmpeffect[24]=SDL_LoadBMP("graph/anim/end/3.bmp");
bmpeffect[25]=SDL_LoadBMP("graph/anim/end/4.bmp");
bmpeffect[26]=SDL_LoadBMP("graph/anim/end/5.bmp");
bmpeffect[27]=SDL_LoadBMP("graph/anim/end/6.bmp");
bmpeffect[28]=SDL_LoadBMP("graph/anim/end/7.bmp");
bmpeffect[29]=SDL_LoadBMP("graph/anim/end/8.bmp");
bmpeffect[30]=SDL_LoadBMP("graph/anim/end/9.bmp");
bmpeffect[31]=SDL_LoadBMP("graph/anim/end/10.bmp");
bmpeffect[32]=SDL_LoadBMP("graph/anim/end/11.bmp");

SDL_SetColorKey(bmpweapon[0], SDL_SRCCOLORKEY, SDL_MapRGB(bmpweapon[0]->format, 255,0,255));

SDL_SetColorKey(bmpeffect[0], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[0]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[1], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[1]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[2], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[2]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[3], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[3]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[4], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[4]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[5], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[5]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[6], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[6]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[7], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[7]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[8], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[8]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[9], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[9]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[10], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[10]->format, 255,0,255));

SDL_SetColorKey(bmpeffect[11], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[11]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[12], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[12]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[13], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[13]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[14], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[14]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[15], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[15]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[16], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[16]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[17], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[17]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[18], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[18]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[19], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[19]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[20], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[20]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[21], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[21]->format, 255,0,255));

SDL_SetColorKey(bmpeffect[22], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[22]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[23], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[23]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[24], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[24]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[25], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[25]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[26], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[26]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[27], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[27]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[28], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[28]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[29], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[29]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[30], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[30]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[31], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[31]->format, 255,0,255));
SDL_SetColorKey(bmpeffect[32], SDL_SRCCOLORKEY, SDL_MapRGB(bmpeffect[32]->format, 255,0,255));

SDL_SetColorKey(bmpship[0], SDL_SRCCOLORKEY, SDL_MapRGB(bmpship[0]->format, 255,0,255));
SDL_SetColorKey(bmpship[1], SDL_SRCCOLORKEY, SDL_MapRGB(bmpship[1]->format, 255,0,255));
SDL_SetColorKey(bmpship[2], SDL_SRCCOLORKEY, SDL_MapRGB(bmpship[2]->format, 255,0,255));
SDL_SetColorKey(bmpship[3], SDL_SRCCOLORKEY, SDL_MapRGB(bmpship[3]->format, 255,0,255));
SDL_SetColorKey(bmpship[4], SDL_SRCCOLORKEY, SDL_MapRGB(bmpship[4]->format, 255,0,255));

SDL_SetColorKey(woda, SDL_SRCCOLORKEY, SDL_MapRGB(woda->format, 255,0,255));
SDL_SetAlpha(woda, SDL_SRCALPHA,150);

}

void render::ren(SDL_Surface* pow,all* moob)
{
	//RYSUJ TLO
	
	dest.x = 0; // wspó³rzêdna x na ekranie
	dest.y = 0; // wspó³rzêdna y na ekranie

	SDL_BlitSurface( tlo, NULL, pow, &dest);
	
	//RYSUJ LODZIE
	
	for (int i=0;i<19;i++)
	{
		if (moob->ships[i]!=NULL)
		{
			if (moob->ships[i]->iswaiting==false)
			{	
				dest.x=moob->ships[i]->pos_x;
				dest.y=moob->ships[i]->pos_y;

				if(moob->ships[i]->is_alive==true)
				{
				if(moob->ships[i]->dir==LEFT) SDL_BlitSurface(bmpship[0],NULL,pow,&dest);
				if(moob->ships[i]->dir==RIGHT) SDL_BlitSurface(bmpship[1],NULL,pow,&dest);
				}
				else SDL_BlitSurface(bmpship[4],NULL,pow,&dest);

			}
		}
	}
			
	//RYSUJ GRACZA

		dest.x=moob->player->pos_x;
		dest.y=moob->player->pos_y;
	
	
	if (moob->player->dir==LEFT)  SDL_BlitSurface(bmpship[2],NULL,pow,&dest);
	if (moob->player->dir==RIGHT) SDL_BlitSurface(bmpship[3],NULL,pow,&dest);

	
	//RYSUJ POCISKI

	for (int i=0;i<59;i++)
	{
		if (moob->weapons[i]!=NULL)
		{

			dest.x=moob->weapons[i]->pos_x;
			dest.y=moob->weapons[i]->pos_y;
			
			SDL_BlitSurface(bmpweapon[moob->weapons[i]->graph],NULL,pow,&dest);
		}
	}

	//EFEKTY
	
	for (int i=0;i<49;i++)
	{
		if (moob->effects[i]!=NULL)
		{
			dest.x=moob->effects[i]->pos_x-12;
			dest.y=moob->effects[i]->pos_y-15;

			if(moob->effects[i]->graph==0)
			{
			SDL_BlitSurface(bmpeffect[moob->effects[i]->animreg],NULL,pow,&dest);
			}		
			if(moob->effects[i]->graph==1)
			{
			SDL_BlitSurface(bmpeffect[moob->effects[i]->animreg+11],NULL,pow,&dest);
			}
			if(moob->effects[i]->graph==2)
			SDL_BlitSurface(bmpeffect[moob->effects[i]->animreg+22],NULL,pow,&dest);

		}
	}
	//RYSUJ WODE
	
	dest.x = 0; // wspó³rzêdna x na ekranie
	dest.y = 0; // wspó³rzêdna y na ekranie
	
	SDL_BlitSurface( woda, NULL, pow, &dest);
}
	

	