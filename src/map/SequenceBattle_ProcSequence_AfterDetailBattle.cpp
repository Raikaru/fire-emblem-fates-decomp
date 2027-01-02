#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "map_Binder_decls.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::AfterDetailBattle(void) {
    Binder::Get()->Unbind();
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
