#include "GameProfile.h"

const char* GameProfile::GetExpressionName(Expression expression) {
    if (expression < Expression5) {
        return g_GameProfileExpressionNames[expression];
    }
    return g_GameProfileExpressionNames[0];
}
