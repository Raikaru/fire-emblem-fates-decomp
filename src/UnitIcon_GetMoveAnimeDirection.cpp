#include "UnitIcon.h"

#include "UnitIconMoveAnime.h"
UnitAnim::Type UnitIcon::GetMoveAnime(unsigned char direction) {
    return MovementAnimation(direction);
}
