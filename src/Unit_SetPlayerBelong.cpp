#include "UnitPool.h"

void Unit::SetPlayerBelong(void) {
    Unit *player = UnitPool::GetPlayer();
    if (player != 0) belong = player->belong;
}
