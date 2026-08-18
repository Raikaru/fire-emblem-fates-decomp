#ifndef FATES_ARCHIVE_FILE_LIST_H
#define FATES_ARCHIVE_FILE_LIST_H

// ArchiveFileList stores its BasicMenu-style vtable pointer at offset 0 and
// has no members beyond it (retail object is a single vtable word).
struct ArchiveFileList {
    const void* vtable;
    ~ArchiveFileList(void);
};

#endif
