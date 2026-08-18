#ifndef FATES_GAME_GRAPHICS_NAMEWINDOW_NAMEWINDOW_H
#define FATES_GAME_GRAPHICS_NAMEWINDOW_NAMEWINDOW_H

namespace game {
namespace graphics {
struct NameWindow {
    int x;                 // 0x00
    int y;                 // 0x04
    char pad0[0x4];        // 0x08
    float w;               // 0x0C
    unsigned short h;      // 0x10
    char pad1[0x18];       // 0x12 - 0x29
    unsigned char f2a;     // 0x2A
    unsigned char f2b;     // 0x2B
    unsigned char f2c;     // 0x2C
    NameWindow();
};
}
}

#endif // FATES_GAME_GRAPHICS_NAMEWINDOW_NAMEWINDOW_H
