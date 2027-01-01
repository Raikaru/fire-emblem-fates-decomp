#ifndef FATES_UNIQUEARCHIVEOBJECT_H
#define FATES_UNIQUEARCHIVEOBJECT_H

struct UniqueArchiveObject {
    void* GetSurely(const char* name) const __attribute__((noinline,used));
    void* TryGet(const char* name) const __attribute__((noinline,used));
};

#endif
