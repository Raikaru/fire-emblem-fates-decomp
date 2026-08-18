#ifndef FATES_VPS_WAVE16_ACCESSORS_H
#define FATES_VPS_WAVE16_ACCESSORS_H

#include "AICannon.h"
#include "DirectAccessors.h"
#include "FileBase.h"
#include "NextLayoutMethods.h"
#include "NextLayoutMethods7.h"

// The AICannon data view is intentionally limited to the fields touched by
// GetTrick.  Its inline values occupy offsets 0x00..0x47 and the optional
// indexed table pointer is at offset 0x48.
struct AICannonData {
    unsigned int values[18];
    unsigned int *trick;
};

#endif
