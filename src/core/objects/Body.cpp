#include "./Body.h"
#include "../core/math/Math.h"

Body::Body(int x, int y, int w, int h)
{
    mTransform.position.x = x;
    mTransform.position.y = y;

    mShape.width = w;
    mShape.height = h;
}

void Body::update(float deltaTime)
{
    mTransform.position += mVelocity * deltaTime;
}

void Body::render(SDL_Surface *surface)
{
    SDL_Rect rect;

    rect.x = static_cast<int>(mTransform.position.x);
    rect.y = static_cast<int>(mTransform.position.y);
    rect.w = static_cast<int>(mShape.width);
    rect.h = static_cast<int>(mShape.height);

    SDL_FillSurfaceRect(
        surface,
        &rect,
        SDL_MapSurfaceRGB(surface, 80, 80, 80)
    );
}