#include "Person.h"

const wchar_t *Person::GetName(void) const {
    return this->GetNameWithCaptureNameIndex(0);
}
