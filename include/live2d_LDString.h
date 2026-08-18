#ifndef FATES_LIVE2D_LDSTRING_H
#define FATES_LIVE2D_LDSTRING_H

namespace live2d {
struct LDString {
    unsigned char d[16];
};

struct NullValue {
    LDString toString(const LDString&, const LDString&) const;
};

LDString Helper(const char*, int);
}

#endif
