#ifndef FATES_MAP_PANEL_ROUTE_H
#define FATES_MAP_PANEL_ROUTE_H

#include "UnitAnim_Type.h"

namespace map { namespace Panel { struct UnitInfo; } }
namespace map { namespace Panel { struct VertexBuffer; } }

namespace map {
namespace Panel {

struct Route {
    VertexBuffer *buffer;  // 0x00
    unsigned char pad04[0x4];
    UnitInfo *unitInfo;  // 0x08
    unsigned char pad0C[0x8];
    unsigned char motionType;  // 0x14
    unsigned char pad15[0x3];
    unsigned int motionParam;  // 0x18

    void RotateMotion(UnitAnim::Type type);
    bool IsHide(void) const __attribute__((noinline, used));
    bool IsShowUnitIcon(void) const __attribute__((noinline, used));
};

}  // namespace Panel
}  // namespace map

#endif
