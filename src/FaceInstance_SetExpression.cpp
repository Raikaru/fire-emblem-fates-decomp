#include "FaceInstance_decls.h"

void FaceInstance::SetExpression(const char *name) {
    if (SetExpressionCommon(name)) {
        expressionFade = 0;
        if (expressionSlot) expressionFiles[1].Free();
        else expressionFiles[0].Free();
    }
}
