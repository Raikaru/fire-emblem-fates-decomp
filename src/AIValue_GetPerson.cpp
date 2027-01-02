#include "AIValue.h"
#include "Person.h"

Person *AIValue::GetPerson(void) const {
    return Person::Get(static_cast<unsigned short>(value));
}
