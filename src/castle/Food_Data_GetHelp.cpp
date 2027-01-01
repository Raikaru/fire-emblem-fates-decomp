#include "castle_Food_Data.h"

const wchar_t *castle::Food::Data::GetHelp(void) const {
    return Mess::Get(this->help);
}
