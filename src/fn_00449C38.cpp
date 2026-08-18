#include "fn_00449C38.h"

// Retail symbol: GameUserData::IsRouteOrigin(Origin::Type) const

bool GameUserData::IsRouteOrigin(Origin::Type type) const {
    return this->routeOrigin == (unsigned char)type;
}
