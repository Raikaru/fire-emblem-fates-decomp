#ifndef FATES_GAME_USER_DATA_H
#define FATES_GAME_USER_DATA_H

#include "Route_Type.h"

struct FlagManager;
struct VariableManager;
struct FlagManagerNoName;

struct Origin {
    enum Type { Type_Invalid = 0, Type_Conquest = 1, Type_Birthright = 2 };

    static bool IsRoute(Route::Type route, Type type);
};

struct GameUserData {
    int field_0x00;               // 0x00
    int field_0x04;               // 0x04
    int field_0x08;               // 0x08
    int field_0x0c;               // 0x0c
    int field_0x10;               // 0x10
    void* field_0x14;             // 0x14
    int field_0x18;               // 0x18
    FlagManager* flagManager;     // 0x1c
    VariableManager* variableManager; // 0x20
    FlagManagerNoName* flagManagerNoName; // 0x24
    unsigned int flags;           // 0x28
    unsigned char sequenceForDesc; // 0x2c
    unsigned char field_0x2d;     // 0x2d
    unsigned char route;          // 0x2e: Route::Type
    unsigned char padding_0x2f;   // 0x2f
    unsigned int field_0x30[8];   // 0x30
    unsigned char field_0x50;     // 0x50
    unsigned char padding_0x51[3]; // 0x51

    void ClearDownloadContents(void);
    static GameUserData *Get(void) __attribute__((noinline,used));
    static void SetSequenceForDesc(int) __attribute__((noinline,used));
    bool IsRouteOrigin(Origin::Type type) const;
};

extern GameUserData *g_GameUserData;

#endif
