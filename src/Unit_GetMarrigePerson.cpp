#pragma Otime
#include "Person.h"
#include "Unit.h"

Person *Unit::GetMarrigePerson(void) const {
    const char *pid = GetMarrigePid();
    if (pid)
        return Person::Get(pid);
    return 0;
}
