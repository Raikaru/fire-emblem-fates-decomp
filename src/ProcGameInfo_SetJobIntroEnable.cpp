#pragma Otime
#include "ProcGameInfo_decls.h"

// ProcGameInfo::SetJobIntroEnable(bool)
void ProcGameInfo::SetJobIntroEnable(bool value) {
    if (g_ProcGameInfo) {
        reinterpret_cast<unsigned char *>(g_ProcGameInfo)[0x1054] = value;
    }
}
