#ifndef FATES_CASTLELOWERDRAWER_H
#define FATES_CASTLELOWERDRAWER_H

#include "castle_TimeType.h"
#include "unit_Edit.h"
#include "InfoHelp.h"
#include "FaceInstance.h"
#include "ToggleButton.h"

#include "UnitIcon.h"
#include "nn_math_VEC2.h"
#include "castle_CIcon_BalloonType.h"

namespace map { namespace MiniMap { enum Icon { ICON_0 = 0, ICON_PLAYER = 3 }; } }

struct CastleLowerDrawer {
    struct BuildingInfo {
        struct Data {
            unsigned short id;
            unsigned char kind, level, balloon;
            Data(void);
            Data(unsigned short, unsigned char, unsigned char, castle::CIcon::BalloonType);
        };
        int capacity, count;
        Data* data;
        Data elements[192];
    };
    struct ActorInfo {
        struct Data {
            nn::math::VEC2 pos;
            unsigned char icon, balloon;
            Data(void);
            Data(const nn::math::VEC2&, map::MiniMap::Icon, castle::CIcon::BalloonType);
            static bool SortCompare(Data&, Data&, void*);
        };
        int capacity, count;
        Data* data;
        Data elements[80];
    };
    struct BalloonInfo {
        struct Data {
            nn::math::VEC2 pos;
            unsigned char balloon;
            Data(void);
            static bool SortCompare(Data&, Data&, void*);
        };
        int capacity, count;
        Data* data;
        Data elements[272];
    };
    struct CastleInfo {
        unsigned char pad00[0x64];
        BuildingInfo* buildings;
        ActorInfo* actors;
        BalloonInfo* balloons;
        ~CastleInfo(void);
    };

    struct TradeInfo {
        unsigned char enabled;     // 0x00
        unsigned char padding[3];
        unsigned int value0;       // 0x04
        unsigned int value1;       // 0x08
        TradeInfo(void) __attribute__((noinline,used));
    };
    struct CardInfo : unit::Edit {
        CardInfo(void) __attribute__((noinline));
    };

    unsigned char pad00[0x120];
    unsigned char drawMode;
    unsigned char pad121[3];
    InfoHelp infoHelp[4];               // 0x124
    unsigned char pad1C4[4];
    CastleInfo castleInfo;              // 0x1c8
    unsigned char pad238[0x12dc-0x238];
    UnitIcon* unitIcons[10];            // 0x12dc
    unsigned char pad1304[4];
    unsigned char faceStorage[0x174];   // FaceInstance prefix at 0x1308
    TradeInfo tradeInfo;                // 0x147c
    castle::TimeType time;               // 0x1488
    unsigned char pad1489[0x1490-0x1489];
    bool showButtons;                    // 0x1490
    bool showTime;                       // 0x1491

    void Draw(void);
    void DrawCastleInfo(void);
    void DrawTeamInfo(void);
    void DrawCardInfo(void);
    void DrawTime(void);

    void SetupTimeInfo(castle::TimeType) __attribute__((noinline));
    void SetupTradeInfo(const TradeInfo&) __attribute__((noinline));
};

#endif
