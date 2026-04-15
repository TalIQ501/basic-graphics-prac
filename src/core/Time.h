#include <cstdint>

class Time
{
public:
    void reset();
    void update();
    float frameDelta() const { return mDelta; }
    float unscaledDelta() const { return mUnsclaledDelta; }

    void setTimeScale(float scale) { mTimeScale = scale; }

private:
    uint32_t mLastTicks{0};

    float mDelta{0.0f};
    float mUnsclaledDelta{0.0f};
    float mTimeScale{1.0f};
};