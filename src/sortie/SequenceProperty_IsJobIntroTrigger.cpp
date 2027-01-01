#include "sortie_SequenceProperty_State.h"

// Retail symbol: sortie::SequenceProperty::IsJobIntroTrigger(void)
namespace sortie {
namespace SequenceProperty {

int IsJobIntroTrigger(void) {
    unsigned int address = 0x006D9064;
    State *state = *reinterpret_cast<State **>(address);
    return state ? state->jobIntroTrigger : 0;
}

} // namespace SequenceProperty
} // namespace sortie
