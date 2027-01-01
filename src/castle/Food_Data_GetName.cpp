#include "castle_Food_Data.h"

const char *castle::Food::Data::GetName(void) const {
    return Mess::Get(this->name);
}
