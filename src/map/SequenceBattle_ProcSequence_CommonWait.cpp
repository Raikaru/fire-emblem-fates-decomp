#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "GameConfigData.h"

extern unsigned int g_ProcFrameStep;

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::CommonWait(void) {
    if (IsShow()) {
        const unsigned int flags = g_game_config->speedFlags;
        unsigned int step = g_ProcFrameStep;
        if (flags & 1) step *= 2;
        wait -= step;
        if (wait >= 0) return;
    }
    wait = 0;
    NextImm();
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
