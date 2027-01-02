#pragma O3
#pragma Otime
#include "AcceShopScene.h"

void AcceShopScene::SetupEnterScene_Back(void) {
    PlayCamera("\x93\xfc\x8f\xea\x83\x4a\x83\x81\x83\x89" /* 入場カメラ */);
    CreateUnit(UnitType::None, "\x83\x7d\x83\x43\x83\x86\x83\x6a\x91\xd2\x8b\x40" /* マイユニ待機 */, "\x93\x58\x94\xd4\x31" /* 店番1 */);
    CreateUnit(UnitType::Clerk, "\x93\x58\x94\xd4\x31" /* 店番1 */, "\x93\x58\x94\xd4\x31\x8c\xfc\x82\xab" /* 店番1向き */);
    CounterScene::ReadyUnit(UnitType::Clerk, "\x93\x58\x94\xd4\x5f\x91\xd2\x8b\x40" /* 店番_待機 */);
}
