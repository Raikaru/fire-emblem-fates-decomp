#ifndef FATES_PACKAGE_FILE_H
#define FATES_PACKAGE_FILE_H

namespace sut {
int snprintf(char*, unsigned int, const char*, ...);
}

struct PackageEntry {
    unsigned char padding[8];
    unsigned int size;
    unsigned int offset;
};

struct PackageInfo {
    unsigned char padding[8];
    unsigned int size;
    unsigned int dataOffset;
};

struct IdentHash {
    PackageInfo* GetSurely(const char*) const __attribute__((noinline,used));
    PackageInfo* GetIdent(const char*) const __attribute__((noinline,used));
};

struct PackageFileData {
    unsigned char padding[0x80];
    IdentHash* packageInfo;
    int count;
    PackageEntry* entries;
    unsigned int dataBase;
    char path[1];
};

struct PackageFile {
    unsigned char padding[4];
    PackageFileData* data;
    void Dump(void) const __attribute__((noinline,used));
    void* GetInfo(const char*) const __attribute__((noinline,used));
    bool IsExist(const char*) const __attribute__((noinline,used));
    char* GetPath(char*, int, const char*) const __attribute__((noinline,used));
    void* GetData(const char*) const __attribute__((noinline,used));
    void* GetData(int index) const __attribute__((noinline,used));
    unsigned int GetSize(const char*) const __attribute__((noinline,used));
    unsigned int GetSize(int index) const __attribute__((noinline,used));
};

#endif
