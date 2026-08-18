#include "FsReaderGetSize.h"

unsigned long long FsReaderGetSize(void *self) {
    return ((FsReader *)self)->size;
}
