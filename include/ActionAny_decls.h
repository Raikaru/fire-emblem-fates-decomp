#pragma once

namespace {
struct ActionAny {
    unsigned char pad[0x1c];
    short anim;
    short GetAnim(void) const;
};
}
