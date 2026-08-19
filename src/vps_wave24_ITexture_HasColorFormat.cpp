#include "vps_wave24_texture_color_format.h"

// Retail symbol: ITexture::HasColorFormat(void) const
bool ITexture::HasColorFormat(void) const {
    return colorFormat != 8 && colorFormat != 11;
}
