#pragma Otime
#include "AccActor.h"

#include "Color8.h"
struct AccActor;
extern void SetAddColor(AccActor *, const Color8 &) __attribute__((noinline));
// AccActor::SetBlendConstant(int)
void AccActor::SetBlendConstant(int value) {
    volatile Color8 color;
    color.value[0] = 0;
    color.value[1] = 0;
    color.value[2] = 0;
    color.value[3] = (unsigned char)value;
    SetAddColor(this, *(const Color8 *)&color);
}
