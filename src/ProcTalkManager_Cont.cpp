#include "ProcTalkManager.h"

void ProcTalkManager::Cont() {
    if (continuation) {
        continuation->Delete();
        continuation = 0;
    }
    Jump(4);
}
