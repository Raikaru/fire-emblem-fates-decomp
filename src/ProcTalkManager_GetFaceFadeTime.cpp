#include "ProcTalkManager.h"
#include "Fade.h"

int ProcTalkManager::GetFaceFadeTime() {
    if (!Fade::IsBlackOut(Fade::TARGET_0) && !noFaceFade) return 160;
    return 0;
}
