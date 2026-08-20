#pragma Otime
// murakami::GetTCParamUV0
namespace murakami {
struct Param { unsigned char pad0[4]; Param *value4; short x; short y; };
Param *GetTCParam(const char *) __attribute__((noinline));
void GetTCParamUV0(const char *text, int *outU, int *outV) __attribute__((noinline,used));
void GetTCParamUV0(const char *text, int *outU, int *outV) {
    Param *value = GetTCParam(text)->value4;
    *outU = value->x;
    *outV = value->y;
}
}
