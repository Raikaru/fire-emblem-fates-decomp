#include "Reliance.h"
#include "Person.h"

Person *Reliance::GetPerson(void) const {
    return Person::Get(personId);
}
