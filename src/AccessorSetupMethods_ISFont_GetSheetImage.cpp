#include "AccessorSetupMethods.h"

// Retail symbol: ISFont::GetSheetImage(int) const
void *ISFont::GetSheetImage(int index) const {
    return reinterpret_cast<char *>(this->value4) +
           (this->value4->imageBase +
            this->value4->imageStride * index);
}
