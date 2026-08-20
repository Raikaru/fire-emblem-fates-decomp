#include "vps_wave75_direct_accessors.h"

int GameDialog::GetResultIndex(void) {
    return *reinterpret_cast<int *>(g_GameDialog);
}
