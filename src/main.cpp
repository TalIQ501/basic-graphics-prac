#include <./app/Application.h>
#include "./core/objects/Body.h"
#include <memory>

int main(int argc, char *argv[])
{
    Application app;

    if (!app.init())
    {
        return -1;
    }

    app.addRenderable(
        std::make_unique<Body>(0, 140, 200, 120)
    );

    app.run();
    app.shutdown();
}