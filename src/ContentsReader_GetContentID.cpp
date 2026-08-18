#include "DirectAccessors.h"

unsigned short ContentsReader::GetContentID(int index) const {
    return this->contentIds[index];
}
