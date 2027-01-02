#include "BattleUnit.h"
#include "Unit.h"
#include "Person.h"
namespace sut { int strcmp(const char*,const char*); }

bool BattleUnit::IsNamed(const char *key) const {
    const char *ownName = unit ? unit->person->battleName + 4 : name;
    return sut::strcmp(key, ownName) == 0;
}
