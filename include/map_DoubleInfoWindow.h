#ifndef FATES_MAP_DOUBLE_INFO_WINDOW_H
#define FATES_MAP_DOUBLE_INFO_WINDOW_H

namespace map {

struct DoubleInfoWindow {
    void Release(void);

    void *vtable;             // 0x00
    void *first;              // 0x04
    void *second;             // 0x08
};

}

#endif
