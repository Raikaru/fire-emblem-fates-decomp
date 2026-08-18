#include "ExtSave_FileList.h"

// Retail symbol: ExtSave::FileList::GetName(int) const
const char *ExtSave::FileList::GetName(int index) const {
    return files[index].name;
}
