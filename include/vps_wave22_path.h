#ifndef FATES_VPS_WAVE22_PATH_H
#define FATES_VPS_WAVE22_PATH_H

namespace sut {

bool hasext(const char *, const char *);

}

namespace Path {

bool IsCompressPath(const char *) __attribute__((noinline,used));

}

#endif
