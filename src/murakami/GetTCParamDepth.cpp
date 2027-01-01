#pragma Otime
// murakami::GetTCParamDepth
#include "murakami_Param.h"

namespace murakami {
Param *GetTCParam(const char *) __attribute__((noinline));
void GetTCParamDepth(const char *text, int *outDepth) __attribute__((noinline,used));
void GetTCParamDepth(const char *text, int *outDepth) {
    Param *value = GetTCParam(text);
    *outDepth = value->depth;
}
}
