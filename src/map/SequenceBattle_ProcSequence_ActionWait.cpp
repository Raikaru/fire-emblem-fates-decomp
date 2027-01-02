#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "map_Binder_decls.h"
#include "GameSkip.h"
#include "GameSkipControl.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::ActionWait(void) {
    if (g_GameSkipData->IsSkip() || Binder::Get()->actionCount == 0) {
        NextImm();
    }
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
