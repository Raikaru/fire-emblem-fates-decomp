#ifndef FATES_MAP_HP_WINDOW_H
#define FATES_MAP_HP_WINDOW_H

#include "Unit.h"
#include "ProcInst.h"

namespace map {
struct HpWindow : ProcInst {
    void ShowDualGuardGauge(void);

    unsigned char pad30[0xad - 0x30];
    unsigned char dualGuardGauge; // 0xAD

    void Open(void);
    void Close(void);
    void WindowOpen(void);
    void WindowClose(void);
};
namespace {

struct HpWindowTerrainTarget {
    unsigned char pad[0xd];  // 0x00 - 0x0C
    char hp;                 // 0x0D
    char maxHp;              // 0x0E
};

struct HpWindowTerrain {
    void SetHp(int);
    int GetHp(void);
    int GetMaxHp(void);

    unsigned char pad[0xe8];            // 0x00 - 0xE7
    HpWindowTerrainTarget *terrain;     // 0xE8
};

struct HpWindowUnit {
    void SetHp(int);
    int GetHp(void);

    unsigned char pad[0xe0];  // 0x00 - 0xDF
    Unit *unit;               // 0xE0
};

}
}
#endif
