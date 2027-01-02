#include "FaceInstance_decls.h"

void FaceInstance::ChangeExpression(const char *name, bool immediate) {
    if (SetExpressionCommon(name)) {
        if (!immediate) expressionFade = 254;
        else {
            expressionFade = 0;
            if (expressionSlot) expressionFiles[1].Free();
            else expressionFiles[0].Free();
        }
    }
}
