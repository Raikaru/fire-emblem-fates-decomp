#pragma Otime
#include "vps_wave35_procgameinfo.h"

// ProcGameInfo::ChangeViewerSituation(void)
void ProcGameInfo::ChangeViewerSituation(void) {
    ProcGameInfo::ChangeViewer(ProcGameInfo::Info::Situation);
    ProcGameInfo::DisableChangeViewer();
}
