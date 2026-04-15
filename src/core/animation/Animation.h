class Animation
{
public:
    virtual void update(float deltaTime) = 0;
    virtual void finished() const = 0;
};