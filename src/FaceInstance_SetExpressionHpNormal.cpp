#include "FaceInstance_decls.h"

extern const char g_faceExpressionNormal[];

void FaceInstance::SetExpressionHpNormal() {
    if (SetExpressionCommon(g_faceExpressionNormal)) {
        expressionFade = 0;
        if (expressionSlot) expressionFiles[1].Free();
        else expressionFiles[0].Free();
    }
}
