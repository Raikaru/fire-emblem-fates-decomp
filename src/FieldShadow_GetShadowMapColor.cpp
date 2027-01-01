#pragma Otime

#include "Color8.h"

struct FieldShadow {
    static Color8 GetShadowMapColor(void) __attribute__((noinline,used));
};

// Retail symbol: FieldShadow::GetShadowMapColor(void)
Color8 FieldShadow::GetShadowMapColor(void) {
    return Color8(0x80, 0xff);
}
