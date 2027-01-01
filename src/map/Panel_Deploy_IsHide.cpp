#pragma Otime
// map::Panel::Deploy::IsHide(void) const
#include "map_Panel_VertexBuffer.h"

namespace map { namespace Panel {
struct Deploy {
    VertexBuffer *buffer;
    unsigned char enabled;
    bool IsHide(void) const __attribute__((noinline,used));
};

bool Deploy::IsHide(void) const {
    return !enabled || !buffer->GetSize();
}
}}
