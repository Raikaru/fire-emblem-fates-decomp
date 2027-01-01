#include "Belong.h"

const wchar_t *Belong::GetName(void) const {
    return Mess::Get(this->name);
}
