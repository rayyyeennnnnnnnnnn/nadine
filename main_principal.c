#include "menu_principal.h"

int main()
{
    SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO);
    IMG_Init(IMG_INIT_PNG | IMG_INIT_JPG);
    TTF_Init();
    Mix_OpenAudio(44100, MIX_DEFAULT_FORMAT, 2, 2048);

    SDL_Window *window = SDL_CreateWindow("MON JEU",
        SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
        WIDTH, HEIGHT, 0);

    SDL_Renderer *renderer =
        SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);

    Menu menu;
    initMenu(&menu, renderer);
    int running = 1;
    SDL_Event event;

    while(running)
      {
         while(SDL_PollEvent(&event))
         {
             if(event. type == SDL_QUIT)
                running = 0;

             handleMenuEvent (&menu, &event) ;

}
        updateMenu(&menu);
        SDL_RenderClear(renderer);
        renderMenu(&menu, renderer);
        SDL_RenderPresent(renderer);
    }

    destroyMenu(&menu);

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);

    Mix_CloseAudio();
    TTF_Quit();
    IMG_Quit();
    SDL_Quit();

    return 0;
}
