#ifndef FATES_UNIQUEARCHIVEOBJECT_H
#define FATES_UNIQUEARCHIVEOBJECT_H

struct IdentHash;

struct UniqueArchiveObject {
    unsigned char unk00[0x80];
    IdentHash *hash; // 0x80
    void* GetSurely(const char* name) const __attribute__((noinline,used));
    void* TryGet(const char* name) const __attribute__((noinline,used));
};

#endif
