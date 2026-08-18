#ifndef FATES_GAME_USER_DATA_IS_ROUTE_ORIGIN_H
#define FATES_GAME_USER_DATA_IS_ROUTE_ORIGIN_H

// Retail symbol: GameUserData::IsRouteOrigin(Origin::Type) const

struct Origin {
    enum Type { Type_Invalid = 0, Type_Conquest = 1, Type_Birthright = 2 };
};

struct GameUserData {
    unsigned char routeOrigin;   // 0x2e
    bool IsRouteOrigin(Origin::Type) const;
};


#endif // FATES_GAME_USER_DATA_IS_ROUTE_ORIGIN_H
