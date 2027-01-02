#ifndef FATES_FIELDAREA_H
#define FATES_FIELDAREA_H
#include "AABB.h"
#include "FieldConst_Direction.h"
struct MapRange;

struct FieldArea {
    void *vtable; // virtual order unknown
    AABB battleArea; // 0x04
    AABB otherArea; // 0x1C
    void InvalidateArea();
    bool CanExpand(const MapRange &, FieldConst::Direction) const;
    void CalcBattleArea(int,int,int,int,int) __attribute__((noinline));
    void CalcBattleArea(int,int) __attribute__((noinline, used));
    void CalcBattleArea(int,int,int,int) __attribute__((noinline, used));
};

#endif
