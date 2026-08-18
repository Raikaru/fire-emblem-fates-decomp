#ifndef FATES_FILE_BASE_H
#define FATES_FILE_BASE_H

struct FileObject {
    unsigned char pad[0x74];
    unsigned int size;   // 0x74
    unsigned char pad2[0x7c - 0x78];
    unsigned int flags;  // 0x7c
};

struct FileBase {
    unsigned char pad[4];
    FileObject *object;  // 0x04

    const char *GetFilePath(void) const;
    unsigned int GetFileSize(void) const __attribute__((noinline,used));
    int IsAsyncLoading(void) const;
    int IsDone(void) const;
};

#endif
