#ifndef FATES_PROFILE_POOL_H
#define FATES_PROFILE_POOL_H

struct Stream;

namespace unit {
struct Identifier {
    unsigned int words[4];
    bool IsValid(void) const __attribute__((noinline,used));
    bool IsEqual(const Identifier*) const __attribute__((noinline,used));
    void Serialize(Stream*) const __attribute__((noinline,used));
};
struct Edit;

}

namespace game {
namespace packet {
struct Castle {
    unsigned char padding[0x98];
    unit::Identifier identifier;
};
}
}

struct ProfilePoolNode {
    unsigned char padding[4];
    ProfilePoolNode* next;
    unsigned char objectPadding[4];
    unsigned char valueC;
    unsigned char valueD;
    unsigned char valueE;
    unsigned char valueF;
    unit::Identifier identifier;
};

struct ProfilePool {
    unsigned char padding[8];
    ProfilePoolNode* nodes;
    unsigned char padding0c[4];
    unsigned int value10;
    void Dump(void) const __attribute__((noinline,used));
    ProfilePoolNode* Search(const game::packet::Castle&) const __attribute__((noinline,used));
    ProfilePoolNode* Search(const unit::Identifier&) const __attribute__((noinline,used));
    void Serialize(Stream*) const __attribute__((noinline,used));
};

#endif
