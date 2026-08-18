#include "castle_Gemstone_Data.h"

const char *castle::Gemstone::Data::GetName(void) const {
    return Mess::Get(this->name);
}
