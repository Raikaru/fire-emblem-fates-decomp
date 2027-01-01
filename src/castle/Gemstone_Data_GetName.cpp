#include "castle_Gemstone_Data.h"

const wchar_t *castle::Gemstone::Data::GetName(void) const {
    return Mess::Get(this->name);
}
