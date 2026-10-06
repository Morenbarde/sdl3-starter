#ifndef _RENDERVIEW_H_
#define _RENDERVIEW_H_

#include <SDL3/SDL.h>
#include <SDL3/SDL_init.h>

/*
    Manages SDL3 Rendering and handling
*/
class RenderView {
public:

    RenderView();
    ~RenderView();

    bool init();

    void update();

private:
    SDL_Window *window;
    SDL_Renderer *renderer;

    void render();


};

#endif