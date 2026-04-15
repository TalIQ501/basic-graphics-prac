#include <Animation.h>
#include <memory>

class AnimationPlayer
{
public:
    void play(std::unique_ptr<Animation> anim)
    {
        
    }

private:
    std::unique_ptr<Animation> mCurrent;
};