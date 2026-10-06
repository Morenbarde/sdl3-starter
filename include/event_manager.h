#ifndef _EVENT_MANAGER_H_
#define _EVENT_MANAGER_H_


#include <SDL3/SDL.h>

class EventManager {
public:

    EventManager();
    ~EventManager();

    void pollEvents(bool &running);

private:
    SDL_Event event;
    
};

#endif