#pragma Otime
#include "FaceInstance_decls.h"
ITexture *FaceInstance::GetTextureHair() {
    if (hairFile.IsDone()) return hairFile.GetTexture(0);
    return ITexture::GetNullTex();
}
