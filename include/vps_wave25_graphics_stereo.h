#ifndef FATES_VPS_WAVE25_GRAPHICS_STEREO_H
#define FATES_VPS_WAVE25_GRAPHICS_STEREO_H

#pragma Otime

namespace Graphics {

extern signed char g_data[2];

int IsStereoMode(void) __attribute__((noinline,used));

}

#endif
