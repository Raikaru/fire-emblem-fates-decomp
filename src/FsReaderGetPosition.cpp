#include "FsReaderGetPosition.h"

unsigned long long FsReaderGetPosition(void *self) {
    return ((FsReader *)self)->position;
}
