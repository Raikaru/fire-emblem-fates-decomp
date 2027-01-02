#pragma Otime
// map::Panel::Route::IsShowUnitIcon(void) const
#include "map_Panel_Route.h"
#include "map_Panel_VertexBuffer.h"

namespace map {
struct Panel::UnitIcon {
    int GetAnime(void) const __attribute__((noinline));
};
struct Panel::UnitInfo {
    unsigned char pad[8];
    UnitIcon *icon;
};

bool Panel::Route::IsShowUnitIcon(void) const {
    return buffer->GetSize() && unitInfo->icon->GetAnime();
}
}
