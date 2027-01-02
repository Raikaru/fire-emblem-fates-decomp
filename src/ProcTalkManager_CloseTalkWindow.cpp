#include "ProcTalkManager.h"
#include "GameSkipControl.h"

void ProcTalkManager::CloseTalkWindow() {
    for (int i = 0; i < 3; ++i) {
        if (g_GameSkipData && g_GameSkipData->IsSkip()) windows[i].FadeOutFaceInSkip(this);
        else windows[i].FadeOutFace(this);
    }
}
