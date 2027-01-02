#pragma Otime
#include "ITexture.h"

int ITexture::GetImageSize(const ITexture *texture) {
    if (texture == 0 || texture->data == 0) return 0;
    int width = texture->width;
    int height = texture->height;
    int levels = texture->unk15;
    TexFormat::Type format = static_cast<TexFormat::Type>(texture->colorFormat);
    return ITexture::GetImageSize(width, height, format, levels);
}
