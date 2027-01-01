#pragma Otime
// murakami::GetTCParamXY
#include "murakami_Param.h"

namespace murakami {
Param *GetTCParam(const char *) __attribute__((noinline));
void GetTCParamXY(const char *text, int *outX, int *outY) __attribute__((noinline,used));
void GetTCParamXY(const char *text, int *outX, int *outY) {
    Param *value = GetTCParam(text);
    *outX = value->x;
    *outY = value->y;
}
}
