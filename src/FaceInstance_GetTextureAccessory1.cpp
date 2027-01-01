#pragma Otime
#include "vps_wave34_faceinstance.h"

// Retail symbol: FaceInstance::GetTextureAccessory1(void)
ITexture *FaceInstance::GetTextureAccessory1(void) {
    if (reinterpret_cast<TexFile *>(
            reinterpret_cast<unsigned char *>(this) + 0x4c)->IsDone())
        return reinterpret_cast<TexFile *>(
            reinterpret_cast<unsigned char *>(this) + 0x4c)->GetTexture(0);
    return ITexture::GetNullTex();
}
