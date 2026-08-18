#include "SupportNode.h"

struct Person {
    static Person* TryGet(unsigned short);
    const wchar_t* GetName(void) const __attribute__((noinline,used));
};

#pragma Otime
const wchar_t* SupportNode::GetName(void) const {
    if (this->name[0] != 0) {
        return this->name;
    }
    Person* person = Person::TryGet(this->unitId);
    if (person == 0) {
        return L"none";
    }
    return person->GetName();
}
