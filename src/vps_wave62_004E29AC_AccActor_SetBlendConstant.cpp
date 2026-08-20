#pragma Otime
struct Color8 { unsigned char r, g, b, a; };
struct AccActor;
extern void SetAddColor(AccActor *, const Color8 &) __attribute__((noinline));
struct AccActor { void SetBlendConstant(int) __attribute__((noinline, used)); };
// AccActor::SetBlendConstant(int)
void AccActor::SetBlendConstant(int value) {
    volatile Color8 color;
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = (unsigned char)value;
    SetAddColor(this, *(const Color8 *)&color);
}
