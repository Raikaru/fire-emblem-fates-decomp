#ifndef FATES_COLOR8_H
#define FATES_COLOR8_H

struct Color8 {
    unsigned char value[4];

    Color8(void) {
    }

    Color8(unsigned char red, unsigned char green, unsigned char blue,
           unsigned char alpha) {
        value[0] = red;
        value[1] = green;
        value[2] = blue;
        value[3] = alpha;
    }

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

#endif
