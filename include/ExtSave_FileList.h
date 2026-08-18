#ifndef FATES_EXTSAVE_FILE_LIST_H
#define FATES_EXTSAVE_FILE_LIST_H

namespace ExtSave {
struct File {
    char name[0x228];
};

struct FileList {
    unsigned char padding[0x0c];
    const File *files;
    const char *GetName(int index) const __attribute__((noinline,used));
};
}

#endif
