namespace sut {

bool hasext(const char *, const char *);

}

namespace Path {

bool IsCompressPath(const char *) __attribute__((noinline,used));

}

// Retail symbol: Path::IsCompressPath(const char*)
bool Path::IsCompressPath(const char *path) {
    return sut::hasext(path, ".lz");
}
