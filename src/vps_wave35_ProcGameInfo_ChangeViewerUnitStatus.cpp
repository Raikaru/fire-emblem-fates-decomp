#pragma Otime
#include "vps_wave35_procgameinfo.h"

// ProcGameInfo::ChangeViewerUnitStatus(void)
void ProcGameInfo::ChangeViewerUnitStatus(void) {
    ProcGameInfo::ChangeViewer(ProcGameInfo::Info::UnitStatus);
    ProcGameInfo::DisableChangeViewer();
}
