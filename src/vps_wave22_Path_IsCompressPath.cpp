#include "vps_wave22_path.h"

// Retail symbol: Path::IsCompressPath(const char*)
bool Path::IsCompressPath(const char *path) {
    return sut::hasext(path, ".lz");
}
