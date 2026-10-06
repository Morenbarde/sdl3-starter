#include <iostream>

#include "render_view.h"
#include "event_manager.h"

int main() {

    bool running = true;

    EventManager manager;

    RenderView view = RenderView();
    view.init();

    while(running) {
        manager.pollEvents(running);
        // Update App Here
        view.update();
    }

    return 0;
}
