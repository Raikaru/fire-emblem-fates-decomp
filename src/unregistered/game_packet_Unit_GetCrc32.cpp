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

unsigned int game::packet::Unit::GetCrc32(void) const {
    return sign::CalculateCrc32(this, 0xb0);
}
