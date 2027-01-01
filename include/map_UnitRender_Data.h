#ifndef FATES_MAP_UNIT_RENDER_DATA_H
#define FATES_MAP_UNIT_RENDER_DATA_H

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
