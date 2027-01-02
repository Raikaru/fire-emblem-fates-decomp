#pragma Otime
#include "ProcSpa.h"

extern "C" void *memset(void *, int, unsigned int);

void ProcSpa::InitTalkSeq(void) {
    SpaTalkSequence value;
    value.unk0 = -1;
    // The retail reset clears the floating-point field's storage as a word.
    memset(&value.unk4, 0, sizeof(float));
    this->talk = value;
}
