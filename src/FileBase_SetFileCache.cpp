#include "FileBase.h"

// Retail symbol: FileBase::SetFileCache(FileCache::Level)
void FileBase::SetFileCache(FileCache::Level level) {
    if (object)
        object->cache = static_cast<unsigned char>(level);
}
