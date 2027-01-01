#ifndef FATES_MAP_PANEL_VERTEXBUFFER_H
#define FATES_MAP_PANEL_VERTEXBUFFER_H

namespace map {
namespace Panel {

struct VertexBuffer {
    int GetSize(void) const __attribute__((noinline));
};

}  // namespace Panel
}  // namespace map

#endif
