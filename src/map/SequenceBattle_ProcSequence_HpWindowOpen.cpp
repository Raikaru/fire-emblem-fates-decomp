#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "map_HpWindow.h"
#include "GameSkip.h"
#include "GameSkipControl.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::HpWindowOpen(void) {
    if (!g_GameSkipData->IsSkip()) {
        for (int i = 0; i < 2; ++i) {
            if (hpWindows[i]) hpWindows[i]->Open();
        }
    }
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
