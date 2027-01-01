#include "Unit.h"
#include "map_Actor.h"
#include "std_nothrow.h"

void Unit::CreateActor(void) {
    actor = new (std::nothrow) map::Actor(this);
}
