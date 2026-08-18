#include "map_ProcMoveShine.h"

namespace map {

void ProcMoveShine::SetValue(int value) {
    this->target->shine = (unsigned char)value;
}

}
