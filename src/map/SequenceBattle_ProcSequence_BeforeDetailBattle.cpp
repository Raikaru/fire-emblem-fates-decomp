#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "map_Binder_decls.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::BeforeDetailBattle(void) {
    Binder::Get()->Bind();
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
