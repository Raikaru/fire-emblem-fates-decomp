#ifndef FATES_FILE_BASE_H
#define FATES_FILE_BASE_H

struct FileObject;

struct FileObject {
    unsigned char pad[0x70];
    void *data;          // 0x70
    unsigned int size;   // 0x74
    unsigned char pad2[2];
    unsigned char cache; // 0x7a
    unsigned char prior; // 0x7b
    unsigned int flags;  // 0x7c
};

namespace FileCache {
enum Level {
    Level0, Level1
};
}

namespace FilePrior {
enum Level {
    Level0, Level1, Level2
};
}

struct FileBase {
    unsigned char pad[4];
    FileObject *object;  // 0x04

    void *GetFileData(void) __attribute__((noinline, used));
    const char *GetFilePath(void) const;
    unsigned int GetFileSize(void) const __attribute__((noinline, used));
    int IsAsyncLoading(void) const;
    bool IsDone(void) const;
    void SetFileCache(FileCache::Level level) __attribute__((noinline, used));
    void SetFilePrior(FilePrior::Level level) __attribute__((noinline, used));
    bool TryFinishAsync(void);
    void Free(void);
};

#endif
