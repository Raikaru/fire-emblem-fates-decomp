#include "vps_wave25_graphics_stereo.h"

// Retail symbol: Graphics::IsStereoMode(void)
int Graphics::IsStereoMode(void) {
    return g_data[1];
}
