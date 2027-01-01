#ifndef FATES_FIELDAREA_H
#define FATES_FIELDAREA_H

struct FieldArea {
    void CalcBattleArea(int,int,int,int,int) __attribute__((noinline));
    void CalcBattleArea(int,int) __attribute__((noinline, used));
    void CalcBattleArea(int,int,int,int) __attribute__((noinline, used));
};

#endif
