#pragma Otime
// map::Panel::Route::IsHide(void) const
#include "map_Panel_Route.h"
#include "map_Panel_VertexBuffer.h"

namespace map {

bool Panel::Route::IsHide(void) const {
    return !buffer->GetSize();
}
}
