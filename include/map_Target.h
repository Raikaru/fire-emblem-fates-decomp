#ifndef FATES_MAP_TARGET_H
#define FATES_MAP_TARGET_H

namespace map {

struct Target {
    void SetSelectPosition(int x, int y);

    unsigned char pad[0x610];       // 0x000 - 0x60F
    unsigned int selectPosition;    // 0x610
    unsigned char selectX;          // 0x614
    unsigned char selectY;          // 0x615
};

}

#endif
