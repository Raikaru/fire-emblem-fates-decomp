#ifndef FATES_MAP_PANEL_VERTEXBUFFER_H
#define FATES_MAP_PANEL_VERTEXBUFFER_H

#include "map_Panel.h"

namespace map {

struct Panel::VertexBuffer {
    int GetSize(void) const __attribute__((noinline));
};

}  // namespace map

#endif
