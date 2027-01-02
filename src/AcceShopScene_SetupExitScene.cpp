#pragma O3
#pragma Otime
#include "AcceShopScene.h"

void AcceShopScene::SetupExitScene(void) {
    CounterScene::ActionUnit(UnitType::Clerk, "\x93\x58\x94\xd4\x5f\x82\xa0\x82\xe8\x82\xaa\x82\xc6\x82\xa4" /* 店番_ありがとう */);
    CounterScene::SetupExitScene();
}
