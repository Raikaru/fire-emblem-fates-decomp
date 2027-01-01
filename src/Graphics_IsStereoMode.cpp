#pragma Otime

namespace Graphics {

extern signed char g_data[2];

int IsStereoMode(void) __attribute__((noinline,used));

}

// Retail symbol: Graphics::IsStereoMode(void)
int Graphics::IsStereoMode(void) {
    return g_data[1];
}
