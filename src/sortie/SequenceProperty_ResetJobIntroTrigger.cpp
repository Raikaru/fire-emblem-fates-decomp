#include "sortie_SequenceProperty_State.h"

// Retail symbol: sortie::SequenceProperty::ResetJobIntroTrigger(void)
namespace sortie {
namespace SequenceProperty {

void ResetJobIntroTrigger(void) {
    unsigned int address = 0x006D9064;
    State *state = *reinterpret_cast<State **>(address);
    if (state) {
        state->jobIntroTrigger = 0;
    }
}

} // namespace SequenceProperty
} // namespace sortie
