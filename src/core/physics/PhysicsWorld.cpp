#include "./PhysicsWorld.h"

void PhysicsWorld::update(float frameDelta)
{
    mAccumulator += frameDelta;

    while (mAccumulator >= FixedDelta)
    {
            
    }
    
}