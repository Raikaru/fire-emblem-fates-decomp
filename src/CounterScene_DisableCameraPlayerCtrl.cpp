#include "CounterScene.h"
#include "CutSceneController.h"

void CounterScene::DisableCameraPlayerCtrl(void) {
    CutSceneController::CameraEnableLookAround(false);
}
