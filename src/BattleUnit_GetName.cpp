#include "BattleUnit.h"
#include "Unit.h"
#include "Person.h"

const char* BattleUnit::GetName() const {
    return unit ? unit->person->battleName + 4 : name;
}
