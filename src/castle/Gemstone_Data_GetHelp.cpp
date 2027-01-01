#include "castle_Gemstone_Data.h"

const wchar_t *castle::Gemstone::Data::GetHelp(void) const {
    return Mess::Get(this->help);
}
