#ifndef FATES_MUSEUM_SCENE_H
#define FATES_MUSEUM_SCENE_H
#include "CounterScene.h"
struct MuseumScene : CounterScene {
    MuseumScene(const char* name,const Unit* a,const Unit* b,const Unit* c,const Unit* d)
        : CounterScene(name,a,b,c,d) {}
    virtual ~MuseumScene(void);
};
#endif
