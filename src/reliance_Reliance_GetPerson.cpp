#include "reliance_Reliance.h"

int reliance::Reliance::GetPerson(void) const {
    return PersonById(personId);
}
