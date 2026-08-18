#ifndef FATES_MAP_PANEL_ROUTE_H
#define FATES_MAP_PANEL_ROUTE_H

namespace UnitAnim {
enum Type {
    Type_None = 0
};
}

namespace map {
namespace Panel {

struct Route {
    void RotateMotion(UnitAnim::Type type);

    unsigned char pad[0x14];  // 0x00 - 0x13
    unsigned char motionType; // 0x14
    unsigned char pad2[0x03]; // 0x15 - 0x17
    unsigned int motionParam; // 0x18
};

}
}

#endif
