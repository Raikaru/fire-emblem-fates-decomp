#pragma Otime

struct IdentHash {
    static const void *GetSurely(const char *name) __attribute__((noinline));
};

struct UniqueArchiveObject {
    const void *GetSurely(const char *name) const __attribute__((noinline, used));
};

const void *UniqueArchiveObject::GetSurely(const char *name) const {
    return IdentHash::GetSurely(name);
}
