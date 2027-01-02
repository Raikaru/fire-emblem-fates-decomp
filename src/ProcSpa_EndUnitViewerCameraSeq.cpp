// Retail symbol: ProcSpa::EndUnitViewerCameraSeq(void)
// Belongs in files/SpaSequence.cpp. Its table comes after those of Tick_BattleUnit and
// SetUnitsTransparencyInUnitViewerCamera, which are not written yet.
#include "ProcSpa.h"
#include "BattleUnit.h"
#include "nw_ut_Color8.h"

void ProcSpa::EndUnitViewerCameraSeq(void) {
    int order[5] = {0, 1, 2, 3, 4};
    for (int i = 0; i < 5; i++) {
        signed char index = (signed char)order[i];
        BattleUnit *unit = casts[index];
        if (unit != 0) {
            nw::ut::Color8 color(0, 0, 0, 255);
            unit->SetMaterialAddColor(color);
        }
    }
}
