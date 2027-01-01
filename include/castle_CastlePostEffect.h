#ifndef FATES_CASTLE_CASTLEPOSTEFFECT_H
#define FATES_CASTLE_CASTLEPOSTEFFECT_H

namespace castle {
struct CastlePostEffect {
    void OnPostTick(void);
    void OnPreDraw(void);
    void OnPreTick(void);
};
}

#endif
