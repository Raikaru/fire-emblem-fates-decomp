#include "sortie_SequenceProperty_State.h"

// Retail symbol: sortie::SequenceProperty::SetJobIntroTrigger(void)
namespace sortie {
namespace SequenceProperty {

void SetJobIntroTrigger(void) {
    unsigned int address = 0x006D9064;
    State *state = *reinterpret_cast<State **>(address);
    if (state) {
        state->jobIntroTrigger = 1;
    }
}

} // namespace SequenceProperty
} // namespace sortie
