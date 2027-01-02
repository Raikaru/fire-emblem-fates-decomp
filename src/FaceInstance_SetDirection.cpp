#include "FaceInstance_decls.h"

void FaceInstance::SetDirection(bool direction) {
    if (direction != ((state >> 1) & 1)) {
        if (SetExpressionCommon(expressionName)) {
            expressionFade = 0;
            if (expressionSlot) expressionFiles[1].Free();
            else expressionFiles[0].Free();
        }
    }
    state = (state & ~2u) | (static_cast<unsigned int>(direction) << 1);
}
