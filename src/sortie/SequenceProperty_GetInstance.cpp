#pragma Otime
#include "sortie_sequences.h"

extern unsigned char g_sortie_sequence_property_state[];

// Retail symbol: sortie::SequenceProperty::GetInstance(void)
sortie::SequenceProperty *sortie::SequenceProperty::GetInstance(void) {
    return *reinterpret_cast<sortie::SequenceProperty **>(g_sortie_sequence_property_state);
}
