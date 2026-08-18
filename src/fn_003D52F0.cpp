#include "fn_003D52F0.h"

namespace map {
struct Actor;
}

map::Actor* Unit::ReplaceActor(map::Actor* a) {
    map::Actor* old = this->actor;
    this->actor = a;
    return old;
}
