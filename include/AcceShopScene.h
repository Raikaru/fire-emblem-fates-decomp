#ifndef FATES_ACCE_SHOP_SCENE_H
#define FATES_ACCE_SHOP_SCENE_H

#include "CounterScene.h"
#include "BattleWorld.h"

struct AcceShopScene : CounterScene {
    AcceShopScene(const char* name, const Unit* player, const Unit* clerk,
                  const Unit* third, const Unit* fourth)
        : CounterScene(name, player, clerk, third, fourth) {
        BattleWorld* world = g_BattleWorld;
        world->unk9D = true;
    }
    virtual ~AcceShopScene(void);
    virtual void SetupEnterScene(void);
    virtual void SetupExitScene(void);
    virtual void SetupEnterScene_Back(void);
};

#endif
