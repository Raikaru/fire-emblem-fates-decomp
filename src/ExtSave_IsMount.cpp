#pragma Otime
#include "ExtSave.h"

extern signed char g_extsave_mount;
int ExtSave::IsMount(void) { return g_extsave_mount; }
