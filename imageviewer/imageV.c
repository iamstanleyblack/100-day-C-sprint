#include<stdio.h>
#include<stdlib.h>
#include <SDL2/SDL.h>

int main()
{	// p means pointer
	// The 0 at the end refers to the flags which is basically a 0 or one or more SDL_WindowFlagsf OR'd together
	// The reference line of code is
	// SDL_Window * SDL_CreateWindow(const char *title, int x, int y, int w, int h, uint32 flags);
	//
	FILE *in = stdin;
	char *ps = calloc(1000, sizeof(char));

	//Read the first line, which si the specifier p3 or p6
	fgets(ps, 1000, in);
	
	//read the second line which is the comment
	
	// fgets(ps, 1000, in);
	

	//Read the third line(whcih contains the dimensions)
	char *pdimensions = calloc(1000, sizeof(char));
	fgets(pdimensions, 1000, in);
	
	// Read the fourth line ignore it
	fgets(ps, 1000, in);
	free(ps);

 	int width = -1;
	int height = -1;

	sscanf(pdimensions, "%d %d\n", &width, &height);
	free(pdimensions);
	printf("Width = %d, Height = %d\n", width, height);
	
	SDL_Init(SDL_INIT_VIDEO);
	SDL_Window *pwindow = SDL_CreateWindow("Image viewer", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, width, height, 0);
	SDL_Surface *psurface = SDL_GetWindowSurface(pwindow);
	
	SDL_Rect pixel = (SDL_Rect){0, 0, 1, 1};
	Uint32 color = 0;
	for (int y = 0;y < height; y++){
		for (int x = 0; x < width; x++){
			Uint8 r,g,b;
			r = (char) getchar();
			g = (char) getchar();
			b = (char) getchar();
			color = SDL_MapRGB(psurface->format,r,g,b);
			pixel.x = x;
			pixel.y = y;
			SDL_FillRect(psurface, &pixel, color);
		}
		
	}
		SDL_UpdateWindowSurface(pwindow);
	
	int app_open = 1;
	while(app_open)
	{
		SDL_Event event;
		while(SDL_PollEvent(&event))
		{
			//poll untill all events are handled or decided what to do with theis event

			if(event.type == SDL_QUIT)
			{
				app_open = 0;
			}
		}
		// Update game state, draw the current frame
		SDL_Delay(100);
	}
	

}
