#include "castle_Food_Data.h"

const wchar_t *castle::Food::Data::GetName(void) const {
    return Mess::Get(this->name);
}
