#ifndef FATES_FN_003D43A8_H
#define FATES_FN_003D43A8_H

namespace std {
struct nothrow_t {};
extern const nothrow_t nothrow;
}
void* operator new(unsigned int size, const std::nothrow_t&) throw();

struct Unit;
namespace map {
struct Actor {
    char data[0x40];
    Actor(Unit* u);
};
}

struct Unit {
    unsigned char pad[0xb8];
    map::Actor* actor;       // 0xB8
    void CreateActor(void);
};

#endif // FATES_FN_003D43A8_H
