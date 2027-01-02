#ifndef FATES_UNIT_ICON_H
#define FATES_UNIT_ICON_H

#include "Force.h"
#include "UnitAnim_Type.h"
#include "UnitIconHandle.h"

struct Unit;

struct UnitIcon {
    unsigned char unknown00[4];
    unsigned int flags;
    unsigned char unknown08[0xA];
    unsigned short animationFrame;
    unsigned char unknown14[4];
    UnitIconHandle handles[2];
    unsigned short activeHandle;
    unsigned short fallbackHandle;
    unsigned char unknown2C[8];
    unsigned char animation;

    static UnitAnim::Type GetMoveAnime(unsigned char direction);
    static int GetRotDir(UnitAnim::Type from, UnitAnim::Type to);
    const UnitIconHandle *GetActive() const;
    void SetAnimeProgress(float);
    void SetIcon(const Unit *);
    void SetAnime(UnitAnim::Type);
    static int GetForceColor(Force::Type force, bool isPlayer) __attribute__((noinline,used));
    void Tick(void);
};
#endif
