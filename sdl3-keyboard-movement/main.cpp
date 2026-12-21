#include <SDL3/SDL.h>

const int SCREEN_W = 800;
const int SCREEN_H = 600;
// struct ENTitY{
	float playerX = 400.0f;
	float playerY = 300.0f;
	const float PLAYER_SIZE = 50.0f;
	const float PLAYER_SPEED = 300.0f;
// };


int main(int argc, char* argv[])
{
    // 1. INIT
    SDL_Init(SDL_INIT_VIDEO);

    SDL_Window* window = SDL_CreateWindow(
        "My First Game",
        SCREEN_W, SCREEN_H,  // SDL3: no x/y, just width and height
        0
    );

    SDL_Renderer* renderer = SDL_CreateRenderer(window, NULL); // SDL3: no index or flags

    // 2. GAME LOOP
    bool running = true;
    Uint64 lastTime = SDL_GetTicks();

    while (running)
    {
        // Delta Time
        Uint64 currentTime = SDL_GetTicks();
        float deltaTime = (currentTime - lastTime) / 1000.0f;
        lastTime = currentTime;

        // INPUT
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_EVENT_QUIT) running = false;
            if (event.type == SDL_EVENT_KEY_DOWN)
                if (event.key.key == SDLK_ESCAPE) running = false;
        }

        const bool* keys = SDL_GetKeyboardState(NULL);

        if (keys[SDL_SCANCODE_UP])    playerY -= PLAYER_SPEED * deltaTime;
        if (keys[SDL_SCANCODE_DOWN])  playerY += PLAYER_SPEED * deltaTime;
        if (keys[SDL_SCANCODE_LEFT])  playerX -= PLAYER_SPEED * deltaTime;
        if (keys[SDL_SCANCODE_RIGHT]) playerX += PLAYER_SPEED * deltaTime;

        // Clamp to screen edges
        if (playerX < 0)                      playerX = 0;
        if (playerX > SCREEN_W - PLAYER_SIZE) playerX = SCREEN_W - PLAYER_SIZE;
        if (playerY < 0)                      playerY = 0;
        if (playerY > SCREEN_H - PLAYER_SIZE) playerY = SCREEN_H - PLAYER_SIZE;

        // RENDER
        SDL_SetRenderDrawColor(renderer, 0, 0, 190, 255);
        SDL_RenderClear(renderer);

        SDL_FRect playerRect = { playerX, playerY, PLAYER_SIZE, PLAYER_SIZE };
        SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        SDL_RenderFillRect(renderer, &playerRect); // SDL3: no 'F' suffix

        SDL_RenderPresent(renderer);
    }

    // 3. CLEANUP
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}