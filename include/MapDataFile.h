#ifndef FATES_MAP_DATA_FILE_H
#define FATES_MAP_DATA_FILE_H

struct UniqueArchiveObject {
    void* GetSurely(const char*) const __attribute__((noinline,used));
    void* TryGet(const char*) const __attribute__((noinline,used));
};

struct MapDataFile {
    unsigned char padding[4];
    UniqueArchiveObject* archive;
    void* GetFileList(void) const __attribute__((noinline,used));
    void* GetPartsList(void) const __attribute__((noinline,used));
    void* GetReferList(void) const __attribute__((noinline,used));
};

#endif
