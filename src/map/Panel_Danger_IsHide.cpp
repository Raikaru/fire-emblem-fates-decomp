#pragma Otime
// map::Panel::Danger::IsHide(void) const
#include "map_Panel_VertexBuffer.h"

namespace map { namespace Panel {
struct Danger {
    VertexBuffer *buffer;
    bool IsHide(void) const __attribute__((noinline,used));
};

bool Danger::IsHide(void) const {
    return !buffer->GetSize();
}
}}
