#include "castle_Food_Data.h"

const char *castle::Food::Data::GetHelp(void) const {
    return Mess::Get(this->help);
}
