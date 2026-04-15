#include <SDL3/SDL.h>

struct Renderable
{
    virtual ~Renderable() = default;
    virtual void update(float deltaTime) = 0;
    virtual void render(SDL_Surface *surface) = 0;
};
