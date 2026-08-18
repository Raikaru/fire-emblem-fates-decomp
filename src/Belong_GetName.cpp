#include "BelongNameBand50.h"

const char *Belong::GetName(void) const {
    return Mess::Get(this->name);
}
