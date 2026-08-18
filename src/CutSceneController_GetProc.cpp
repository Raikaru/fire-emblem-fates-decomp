#include "CutSceneController.h"

void* CutSceneController::GetProc(void) {
    return Proc::FindByName(g_CutSceneMain);
}
