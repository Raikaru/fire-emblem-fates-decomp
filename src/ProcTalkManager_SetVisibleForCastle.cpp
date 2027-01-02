#include "ProcTalkManager.h"

void ProcTalkManager::SetVisibleForCastle(bool visible) {
    windows[0].SetVisibleForCastle(this,visible);
}
