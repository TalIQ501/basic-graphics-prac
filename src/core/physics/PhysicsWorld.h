#pragma once

class PhysicsWorld
{
public:
    void update(float frameDelta);

private:
    float mAccumulator{0.0f};
    static constexpr float FixedDelta = 1.0f / 60.0f;
};