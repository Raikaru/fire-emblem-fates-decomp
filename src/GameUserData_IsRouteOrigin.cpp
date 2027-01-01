#include "GameUserData.h"

// Retail symbol: GameUserData::IsRouteOrigin(Origin::Type) const

bool GameUserData::IsRouteOrigin(Origin::Type type) const {
    return Origin::IsRoute((Route::Type)route, type);
}
