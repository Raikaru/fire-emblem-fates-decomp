#include "map_ProcMoveAlpha.h"

namespace map {

void ProcMoveAlpha::SetValue(int value) {
    this->target->alpha = (unsigned char)value;
}

}
