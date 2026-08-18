#ifndef FATES_GAME_GRAPHICS_GROWMESSAGE_GROWMESSAGE_H
#define FATES_GAME_GRAPHICS_GROWMESSAGE_GROWMESSAGE_H

namespace game {
namespace graphics {
struct GrowMessage {
    int x;                 // 0x00
    int y;                 // 0x04
    float w;               // 0x08
    unsigned char visible; // 0x0C
    int a;                 // 0x10
    int b;                 // 0x14
    GrowMessage();
};
}
}

#endif // FATES_GAME_GRAPHICS_GROWMESSAGE_GROWMESSAGE_H
