#ifndef FATES_BATTLE_UNIT_RES_HOLDER_H
#define FATES_BATTLE_UNIT_RES_HOLDER_H
#include "AnimClip.h"
#include "FileBase.h"
#include "BattleUnitResName.h"

struct BattleUnitResHolder {
    void PreloadAnims(const BattleUnitResName &);
    void loadanim(const BattleUnitResName &, AnimClip::Type, FilePrior::Level);
};
#endif
