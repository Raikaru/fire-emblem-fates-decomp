#include "FaceInstance_decls.h"

ITexture *FaceInstance::GetTextureNow() {
    if (!baseFile.IsDone()) return 0;
    if (expressionSlot) {
        if (!expressionFiles[0].IsDone()) return 0;
        return expressionFiles[0].GetTexture(0);
    }
    if (!expressionFiles[1].IsDone()) return 0;
    return expressionFiles[1].GetTexture(0);
}
