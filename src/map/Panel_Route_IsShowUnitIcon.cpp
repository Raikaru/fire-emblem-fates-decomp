#pragma Otime
// map::Panel::Route::IsShowUnitIcon(void) const
#include "map_Panel_Route.h"
#include "map_Panel_VertexBuffer.h"

namespace map { namespace Panel {
struct UnitIcon {
    int GetAnime(void) const __attribute__((noinline));
};
struct UnitInfo {
    unsigned char pad[8];
    UnitIcon *icon;
};

bool Route::IsShowUnitIcon(void) const {
    return buffer->GetSize() && unitInfo->icon->GetAnime();
}
}}
