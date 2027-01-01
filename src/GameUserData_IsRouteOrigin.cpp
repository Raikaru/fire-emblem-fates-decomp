// Retail symbol: GameUserData::IsRouteOrigin(Origin::Type) const

struct Origin {
    enum Type { Type_Invalid = 0, Type_Conquest = 1, Type_Birthright = 2 };
};

struct GameUserData {
    unsigned char routeOrigin;   // 0x2e
    bool IsRouteOrigin(Origin::Type) const;
};

// Retail symbol: GameUserData::IsRouteOrigin(Origin::Type) const

bool GameUserData::IsRouteOrigin(Origin::Type type) const {
    return this->routeOrigin == (unsigned char)type;
}
