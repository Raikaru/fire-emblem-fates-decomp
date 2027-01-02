#ifndef FATES_UNIT_AI_H
#define FATES_UNIT_AI_H

struct Stream;

namespace unit {

struct AI {
    struct Castle {
        enum Type { Type0 = 0 };
    };

    unsigned int flags;           // 0x00
    signed char unk04;            // 0x04
    signed char unk05;            // 0x05
    unsigned char unk06;          // 0x06
    unsigned char active;         // 0x07: Unit::AIActivate
    unsigned char unk08[5];       // 0x08
    signed char unk0D[4];         // 0x0D
    unsigned char unk11[4];       // 0x11: unaligned word
    unsigned char pad15;          // 0x15
    short unk16[16];              // 0x16
    unsigned char pad36[2];       // 0x36

    AI &operator=(const AI &other);
    void SetCastleDefense(Castle::Type type);
    void SetCastleOffense(void);
    void Deserialize(Stream *stream);
    void Serialize(Stream *stream) const;
};

}

#endif
