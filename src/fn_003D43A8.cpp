#include "fn_003D43A8.h"

__attribute__((used))
void Unit::CreateActor(void) {
    this->actor = new (std::nothrow) map::Actor(this);
}
