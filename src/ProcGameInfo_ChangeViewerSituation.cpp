#pragma Otime
#include "ProcGameInfo_decls.h"

// ProcGameInfo::ChangeViewerSituation(void)
void ProcGameInfo::ChangeViewerSituation(void) {
    ProcGameInfo::ChangeViewer(ProcGameInfo::Info::Situation);
    ProcGameInfo::DisableChangeViewer();
}
