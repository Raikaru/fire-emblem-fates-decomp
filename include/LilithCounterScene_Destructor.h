#ifndef FATES_LILITH_COUNTER_SCENE_H
#define FATES_LILITH_COUNTER_SCENE_H

#include "CounterScene.h"

// Retail symbol: LilithCounterScene::~LilithCounterScene(void)
struct LilithCounterScene : CounterScene {
    LilithCounterScene(const char *name,const Unit *a,const Unit *b,const Unit *c,const Unit *d)
      : CounterScene(name,a,b,c,d) {}
    virtual ~LilithCounterScene(void);
};

#endif
