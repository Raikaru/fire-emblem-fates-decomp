#ifndef FATES_FN_00361A48_H
#define FATES_FN_00361A48_H

namespace map {
namespace UnitRender {
struct Data {
    unsigned char pad[0xc];
    float position[2];
};
}

int UnitSortCompare(UnitRender::Data *a, UnitRender::Data *b, void *);
}

#endif
