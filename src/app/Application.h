#pragma once
#include <SDL3/SDL.h>
#include <vector>
#include <memory>

struct Renderable;

class Application
{
public:
    bool init();
    void run();
    void shutdown();

    void addRenderable(std::unique_ptr<Renderable> object);

private:
    void handleEvents();
    void update(float deltaTime);
    void render();

private:
    SDL_Window *mWindow{nullptr};
    SDL_Surface *mSurface{nullptr};
    bool mRunning{true};

    Time mTime;

    std::vector<std::unique_ptr<Renderable>> mObjects;
};