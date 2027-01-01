#ifndef FATES_LIVE2D_ERROR_H
#define FATES_LIVE2D_ERROR_H

namespace live2d {
struct Error {
    unsigned char pad[0x20];
    signed char staticFlag;

    int isStatic(void);
    int isError(void);
};
}

#endif
