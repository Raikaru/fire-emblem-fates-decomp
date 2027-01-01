#ifndef FATES_MAP_TARGET_H
#define FATES_MAP_TARGET_H

namespace map {

struct Target {
    static Target* s_instance;

    unsigned char pad[0x610];  // 0x000 - 0x60F
    unsigned int selectPosition;  // 0x610
    unsigned char selectX;  // 0x614
    unsigned char selectY;  // 0x615

    void SetSelectPosition(int x, int y);
    static Target* Get(void);
};

}  // namespace map

#endif
