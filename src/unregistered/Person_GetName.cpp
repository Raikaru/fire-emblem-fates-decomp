#include "PersonName.h"

const char *Person::GetName(void) const {
    return this->GetNameWithCaptureNameIndex(0);
}
