#pragma once
#include "../render/Renderable.h"
#include "../render/RenderShape.h"
#include "../vector/Transform.h"
#include <SDL3/SDL.h>

class Body : public Renderable
{
public:
    Body(int x, int y, int w, int h);

    void update(float deltaTime) override;
    void render(SDL_Surface *surface) override;

private:
    Transform mTransform;
    RenderShape mShape;

    float mTime{0.0f};
    Vec2 mVelocity{1.0f, 0.0f};
};