#include "misc_accessors_2.h"

void *BattleGlobal::GetButtonTex(void) {
    return *reinterpret_cast<void **>(g_BattleGlobal + 0x34);
}
