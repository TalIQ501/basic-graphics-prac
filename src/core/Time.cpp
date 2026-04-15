#include "Time.h"
#include <SDL3/SDL.h>

void Time::reset()
{
    mLastTicks = SDL_GetTicks();
}

void Time::update()
{
    uint32_t currentTicks = SDL_GetTicks();
    mUnsclaledDelta = (currentTicks - mLastTicks) / 1000.0f;
    mLastTicks = currentTicks;

    mDelta = mUnsclaledDelta * mTimeScale;
}


