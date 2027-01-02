#pragma O3
#pragma Otime
#include "AcceShopScene.h"

void AcceShopScene::SetupEnterScene(void) {
    CounterScene::SetupEnterScene();
    CounterScene::ActionUnit(UnitType::Clerk, "\x93\x58\x94\xd4\x5f\x82\xa2\x82\xe7\x82\xc1\x82\xb5\x82\xe1\x82\xa2" /* 店番_いらっしゃい */);
    CounterScene::ReadyUnit(UnitType::Clerk, "\x93\x58\x94\xd4\x5f\x91\xd2\x8b\x40" /* 店番_待機 */);
}
