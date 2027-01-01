#pragma Otime

extern void *g_stereo_camera;

void *GetStereoCamera(void) __attribute__((noinline,used));

// Retail symbol: GetStereoCamera(void)
void *GetStereoCamera(void) {
    return g_stereo_camera;
}
