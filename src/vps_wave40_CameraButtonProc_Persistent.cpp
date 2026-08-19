#pragma Otime
#include "vps_wave40_battle_dialog.h"

// CameraButtonProc::Persistent(void)
void CameraButtonProc::Persistent(void) {
    if (*reinterpret_cast<unsigned char *>(reinterpret_cast<char *>(this) + 0x35) != 0) {
        CameraButton *value =
            *reinterpret_cast<CameraButton **>(reinterpret_cast<char *>(this) + 0x30);
        value->Invoke();
    }
}
