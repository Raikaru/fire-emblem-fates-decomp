#include "ArchiveFileList.h"

// Retail symbol: ArchiveFileList::~ArchiveFileList(void)
// Retail D1 restores the vtable pointer (0x0069DBC4) and returns; the
// 16-byte window is 12 bytes of code plus the 4-byte literal pool entry.

#pragma Otime
ArchiveFileList::~ArchiveFileList(void) {
    this->vtable = reinterpret_cast<const void*>(0x0069DBC4);
}
