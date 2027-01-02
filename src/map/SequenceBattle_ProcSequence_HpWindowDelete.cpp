#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "map_HpWindow.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::HpWindowDelete(void) {
    for (int i = 0; i < 2; ++i) {
        if (hpWindows[i]) {
            hpWindows[i]->Delete();
            hpWindows[i] = 0;
        }
    }
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
