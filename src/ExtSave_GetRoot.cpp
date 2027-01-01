#pragma Otime
#include "ExtSave.h"

extern unsigned char g_extsave_state[];
void *ExtSave::GetRoot(void) { return *reinterpret_cast<void **>(g_extsave_state + 4); }
