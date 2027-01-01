#pragma Otime
#include "ProcGameInfo_decls.h"

// ProcGameInfo::ChangeViewerUnitStatus(void)
void ProcGameInfo::ChangeViewerUnitStatus(void) {
    ProcGameInfo::ChangeViewer(ProcGameInfo::Info::UnitStatus);
    ProcGameInfo::DisableChangeViewer();
}
