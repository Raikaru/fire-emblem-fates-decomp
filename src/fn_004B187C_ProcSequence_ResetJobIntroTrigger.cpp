#include "vps_wave15_sortie_accessors.h"

// Retail symbol: sortie::SequenceProperty::anonymous_namespace::ProcSequence::ResetJobIntroTrigger(void)
namespace sortie {
namespace SequenceProperty {
namespace {
struct ProcSequence {
    unsigned char pad[0x30];
    unsigned char label;
    unsigned char trigger;

    void ResetJobIntroTrigger(void) __attribute__((noinline,used));
};

void ProcSequence::ResetJobIntroTrigger(void) {
    trigger = 0;
}
}
}
}
