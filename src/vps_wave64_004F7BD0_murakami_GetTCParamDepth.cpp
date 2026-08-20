#pragma Otime
// murakami::GetTCParamDepth
namespace murakami {
struct Param { unsigned char pad0[4]; Param *value4; short x; short y; short pad0c; short pad0e; short depth; };
Param *GetTCParam(const char *) __attribute__((noinline));
void GetTCParamDepth(const char *text, int *outDepth) __attribute__((noinline,used));
void GetTCParamDepth(const char *text, int *outDepth) {
    Param *value = GetTCParam(text);
    *outDepth = value->depth;
}
}
