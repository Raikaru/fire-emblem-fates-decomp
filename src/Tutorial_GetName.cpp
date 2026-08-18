#include "TutorialNameBand50.h"

const char *Tutorial::GetName(void) const {
    return Mess::Get(this->name);
}
