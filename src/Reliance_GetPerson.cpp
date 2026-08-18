#include "ReliancePersonBand50.h"

unsigned short Reliance::GetPerson(void) const {
    return Person::Get(this->person);
}
