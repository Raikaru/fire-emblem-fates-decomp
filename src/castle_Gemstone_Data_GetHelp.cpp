#include "castle_Gemstone_Data.h"

const char *castle::Gemstone::Data::GetHelp(void) const {
    return Mess::Get(this->help);
}
