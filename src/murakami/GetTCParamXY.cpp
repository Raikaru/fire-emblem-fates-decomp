#pragma Otime
// murakami::GetTCParamXY
namespace murakami {
struct Param { unsigned char pad0[4]; Param *value4; short x; short y; };
Param *GetTCParam(const char *) __attribute__((noinline));
void GetTCParamXY(const char *text, int *outX, int *outY) __attribute__((noinline,used));
void GetTCParamXY(const char *text, int *outX, int *outY) {
    Param *value = GetTCParam(text);
    *outX = value->x;
    *outY = value->y;
}
}
