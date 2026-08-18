#include "FileBase.h"

// Retail symbol: FileBase::SetFilePrior(FilePrior::Level)
void FileBase::SetFilePrior(FilePrior::Level level) {
    if (object)
        object->prior = static_cast<unsigned char>(level);
}
