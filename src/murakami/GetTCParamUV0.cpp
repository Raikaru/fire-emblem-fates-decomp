#pragma Otime
// murakami::GetTCParamUV0
#include "murakami_Param.h"

namespace murakami {
Param *GetTCParam(const char *) __attribute__((noinline));
void GetTCParamUV0(const char *text, int *outU, int *outV) __attribute__((noinline,used));
void GetTCParamUV0(const char *text, int *outU, int *outV) {
    Param *value = GetTCParam(text)->value4;
    *outU = value->x;
    *outV = value->y;
}
}
