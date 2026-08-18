#include "fn_00354BA0.h"

namespace map {
__attribute__((used))
void ItemInfoWindow::Release(void) {
    this->unit = 0;
    this->face.Free();
}
}
