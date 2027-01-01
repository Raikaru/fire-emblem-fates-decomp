#include "ProcEffect.h"

#pragma Otime
void ProcEffect::Tick(void) {
    if (ObjectManager::Get(handle) == 0) {
        NextImm();
    }
}
