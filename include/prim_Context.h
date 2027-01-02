#ifndef FATES_PRIM_CONTEXT_H
#define FATES_PRIM_CONTEXT_H
#include "prim_State.h"
#include "Pica_RenderState.h"

#include "DispType.h"

struct ShaderObj {
    void Transfer(void) const;
};

namespace prim {
struct ColorMode { enum Type { Color0 }; };
struct Context {
    unsigned char pad00[0x18];
    State* active;                  // current render state at 0x18
    unsigned int unk1C, unk20;      // cleared at the render boundaries
    unsigned char pad24[0x45-0x24];
    bool rendering;
    unsigned char pad46[0x29e4-0x46];
    ShaderObj* shader;              // 0x29e4

    void SetColorMode(ColorMode::Type);
    void ResetCombiner(void);
    void CleanupFixedState(void);
    void SetupFixedState(void);
    void RenderUpper(void);
    void RenderLower(void);
    void RenderTarget(DispType::Type);
};
}
#endif
