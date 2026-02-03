#ifndef LOOP_H
#define LOOP_H

class SDL_TIMER
{
private:
	Uint32 startTime;
public:
	double lapTime;

	SDL_TIMER()
	{
		lapTime = 0;
	}

	void start()
	{
		startTime = SDL_GetTicks();

	}

	double getTime()
	{
		if ( lapTime == 0 ) return 0;
		return SDL_GetTicks()-startTime;
	}
double getLaps()
	{
		if ( lapTime == 0 ) return 0;
		double laps = getTime()/lapTime;
		if ( laps >= 1 ) SDL_TIMER::start();
		return laps;
	}
};

#endif //LOOP_H