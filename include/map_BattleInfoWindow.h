#ifndef FATES_MAP_BATTLE_INFO_WINDOW_H
#define FATES_MAP_BATTLE_INFO_WINDOW_H

namespace map {
struct BattleInfo;

struct BattleInfoWindow {
    unsigned char pad[4];
    const BattleInfo* battleInfo;
    unsigned char pad2[0x6c2 - 8];
    bool hasBattleInfo;

    void SetBattleInfo(const BattleInfo*);
};
}

#endif
