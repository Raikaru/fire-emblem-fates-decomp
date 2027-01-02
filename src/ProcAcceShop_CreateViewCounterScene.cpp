#pragma O3
#pragma Otime
#include "ProcAcceShop.h"
#include "CutSceneController.h"
#include "std_nothrow.h"

void ProcAcceShop::CreateViewCounterScene(void) {
    unk8DB = 0;
    const char* sceneName = "SHOP_Accessory";
    counterScene = new (std::nothrow) AcceShopScene(sceneName, 0, 0, 0, 0);
    counterScene->PlayCamera("\x92\x85\x82\xb9\x91\xd6\x82\xa6\x83\x4a\x83\x81\x83\x89" /* 着せ替えカメラ */);
    CutSceneController::CameraSetDepthLevel(10.0f);
}
