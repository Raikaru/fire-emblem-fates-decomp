#pragma Otime

struct Color8 {
    unsigned char value[4];

    Color8(unsigned char shade, unsigned char alpha) {
        value[0] = shade;
        value[1] = shade;
        value[2] = shade;
        value[3] = alpha;
    }

    Color8(const Color8 &other) {
        value[0] = other.value[0];
        value[1] = other.value[1];
        value[2] = other.value[2];
        value[3] = other.value[3];
    }
};

struct FieldShadow {
    static Color8 GetShadowMapColor(void) __attribute__((noinline,used));
};

// Retail symbol: FieldShadow::GetShadowMapColor(void)
Color8 FieldShadow::GetShadowMapColor(void) {
    return Color8(0x80, 0xff);
}
