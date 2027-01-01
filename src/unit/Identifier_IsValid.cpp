#include "unit_Identifier.h"

#pragma Otime
bool unit::Identifier::IsValid(void) const {
    return (words[0] | words[1]) && (words[2] | words[3]);
}
