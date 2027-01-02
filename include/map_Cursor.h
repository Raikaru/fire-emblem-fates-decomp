#pragma once

namespace map {
struct Cursor {
    unsigned char pad00[0x44];
    unsigned int flags; // 0x44
    static Cursor* s_instance;
    static Cursor* Get(void);
};
}
