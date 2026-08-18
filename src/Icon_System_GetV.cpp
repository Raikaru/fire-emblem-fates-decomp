#include "IconSystem.h"

float Icon::System::GetV(int v) {
    return (float)(v & ~0xF);
}
