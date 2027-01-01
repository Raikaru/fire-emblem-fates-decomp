#pragma Otime
#include "ITexture.h"

extern ITexture *g_null_texture;

ITexture *ITexture::GetNullTex(void) {
    return g_null_texture;
}
