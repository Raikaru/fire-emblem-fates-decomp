#ifndef FATES_FORCE_H
#define FATES_FORCE_H

struct Unit;

struct Force {
    enum Type { Type0 = 0, Type1 = 1, Type2 = 2 };

    Unit *first;                  // 0x00: Unit::GetNext
    Unit *last;                   // 0x04: Unit::GetPrev
    unsigned char type;           // 0x08

    static Force *Get(Type type);
    bool IsAllied(Type type) const;
    void Initialize(Type type);
};

#endif
