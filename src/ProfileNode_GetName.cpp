#include "ProfileNode.h"

const wchar_t* ProfileNode::GetName(void) const {
    if (this->name[0] != 0) {
        return this->name;
    }
    return L"none";
}
