#include "TutorialName.h"

const wchar_t *Tutorial::GetName(void) const {
    return Mess::Get(this->name);
}
