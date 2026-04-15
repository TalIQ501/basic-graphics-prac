#include "./Application.h"
#include "../render/Renderable.h"
#include <iostream>
#include <cmath>

constexpr int kScreenWidth{640};
constexpr int kScreenHeight{400};

bool Application::init()
{
    if (!SDL_Init(SDL_INIT_VIDEO))
    {
        std::cerr << "SDL_Init Error" << SDL_GetError() << std::endl;
        return false;
    }

    mWindow = SDL_CreateWindow(
        "SDL3 Practice",
        kScreenWidth,
        kScreenHeight,
        0);

    if (!mWindow)
    {
        std::cerr << "Window Error: " << SDL_GetError() << std::endl;
        return false;
    }

    mSurface = SDL_GetWindowSurface(mWindow);
    return true;
}

void Application::run()
{
    mTime.reset();

    while (mRunning)
    {
        mTime.update();

        handleEvents();
        update(mTime.frameDelta());
        render();

        SDL_UpdateWindowSurface(mWindow);
    }
}

void Application::handleEvents()
{
    SDL_Event e;

    while (SDL_PollEvent(&e))
    {
        if (e.type == SDL_EVENT_QUIT)
        {
            mRunning = false;
        }
    }
}

void Application::update(float deltaTime)
{
    for (auto &obj : mObjects)
        obj->update(deltaTime);
}

void Application::render()
{
    SDL_FillSurfaceRect(
        mSurface,
        nullptr,
        SDL_MapSurfaceRGB(mSurface, 220, 220, 220));

    for (auto &obj : mObjects)
        obj->render(mSurface);
}

void Application::addRenderable(std::unique_ptr<Renderable> object)
{
    mObjects.push_back(std::move(object));
}

void Application::shutdown()
{
    SDL_DestroyWindow(mWindow);
    mWindow = nullptr;
    mSurface = nullptr;
    SDL_Quit();
}
