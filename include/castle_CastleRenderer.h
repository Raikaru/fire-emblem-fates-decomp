#ifndef FATES_CASTLE_CASTERENDERER_H
#define FATES_CASTLE_CASTERENDERER_H

struct RenderState;

namespace castle {
struct CastleRenderer {
    void OnUpdate(RenderState&);
    void OnDrawOpa(RenderState&);
};
}

#endif
