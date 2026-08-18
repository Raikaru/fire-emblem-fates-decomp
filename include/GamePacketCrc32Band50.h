#ifndef FATES_GAME_PACKET_CRC32_BAND50_H
#define FATES_GAME_PACKET_CRC32_BAND50_H

namespace sign {
unsigned int CalculateCrc32(const void *data, int size);
}

namespace game {
namespace packet {

struct Unit {
    unsigned char data[0xb0];
    unsigned int GetCrc32(void) const __attribute__((noinline,used));
};

}
}

#endif
