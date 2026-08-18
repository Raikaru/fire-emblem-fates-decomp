#ifndef FATES_MAP_MIND_H
#define FATES_MAP_MIND_H

struct Unit;

namespace map {

struct Mind {
    void DoubleChange(const Unit *unit);

    unsigned char doubleChange; // 0x00
};

}

#endif
