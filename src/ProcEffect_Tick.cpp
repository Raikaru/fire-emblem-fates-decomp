#include "ProcEffect.h"

#pragma Otime
void ProcEffect::Tick(void) {
    if (ObjectManager::Get(*reinterpret_cast<const GameHandle*>((char*)this + 0x30)) == 0) {
        ((ProcInst*)this)->NextImm();
    }
}
