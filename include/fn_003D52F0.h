#ifndef FATES_FN_003D52F0_H
#define FATES_FN_003D52F0_H

namespace map {
struct Actor;
}

struct Unit {
    unsigned char pad[0xb8];
    map::Actor* actor;       // 0xB8
    map::Actor* ReplaceActor(map::Actor* a);
};

#endif // FATES_FN_003D52F0_H
