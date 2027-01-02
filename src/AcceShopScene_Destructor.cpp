#pragma O3
#pragma Otime
#include "AcceShopScene.h"
#include "CutSceneController.h"

// Retail symbol: AcceShopScene::~AcceShopScene(void)
AcceShopScene::~AcceShopScene(void) {
    CutSceneController::DisableFadeOnDisposeTest();
}
