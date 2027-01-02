#include "FaceInstance_decls.h"

namespace sut {
    unsigned int strlen(const char *);
    int strncmp2(const char *, const char *);
}

extern const char *g_faceForcedExpression;

bool FaceInstance::SetExpressionCommon(const char *name) {
    char next[32] = {};
    if (state & 0x40000) sut::strncpy(next, g_faceForcedExpression, sizeof(next));
    else sut::strncpy(next, name, sizeof(next));
    if (sut::strlen(expressionName) == sut::strlen(next) &&
        sut::strncmp2(expressionName, next) == 0) return false;
    sut::strncpy(previousExpressionName, expressionName, sizeof(previousExpressionName));
    sut::strncpy(expressionName, next, sizeof(expressionName));
    if (expressionFiles[0].IsDone() || expressionFiles[1].IsDone()) {
        expressionSlot = !expressionSlot;
        if (expressionSlot) ReadNowExpression(expressionFiles[0]);
        else ReadNowExpression(expressionFiles[1]);
        return true;
    }
    return false;
}
