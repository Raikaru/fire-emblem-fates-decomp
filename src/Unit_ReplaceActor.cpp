#include "Unit.h"

map::Actor *Unit::ReplaceActor(map::Actor *newActor) {
    map::Actor *old = actor;
    actor = newActor;
    return old;
}
