#include "fn_003D5FD0.h"

__attribute__((used))
void Unit::SetPlayerBelong(void) {
    UnitPool* p = UnitPool::GetPlayer();
    if (p != 0) this->belong = p->belong;
}
