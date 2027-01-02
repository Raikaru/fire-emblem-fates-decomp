#ifndef FATES_NEXT_LAYOUT_METHODS3_H
#define FATES_NEXT_LAYOUT_METHODS3_H

struct Person;

namespace link {
struct ErrorReportParam {
    unsigned char value0;
    unsigned char value1;
    unsigned char padding[2];
    unsigned int value4;
    unsigned char value8;
    unsigned char padding2[0x3f];
    unsigned short value48;
    ErrorReportParam(void) __attribute__((noinline,used));
};

namespace ec {
namespace sescmn {
struct PrecheckSequence {
    struct Param {
        union {
            unsigned short word;
            struct {
                unsigned char byte0;
                unsigned char byte1;
            } bytes;
        } value;
    };
    static void InitializeDefaultParam(Param *param) __attribute__((noinline,used));
};
}
}
}

namespace castle {
namespace MaterialWindow {
namespace {
struct CellInfo {
    unsigned char value0;
    unsigned char padding[3];
    unsigned int value4;
    CellInfo(void) __attribute__((noinline,used));
};
}
}

struct People {
    struct Data {
        unsigned char pad0[4];
        Data *next;                      // 0x04
        unsigned char pad8[0x18 - 0x08];
        unsigned char unk18;           // 0x18
        unsigned char pad19[0x2c - 0x19];
        unsigned char unk2C;           // 0x2c
        unsigned char value2d;
        unsigned char padding2[6];
        unsigned char value34;
        unsigned char value35;
        Person *GetPerson(void) const;
        void Discharge(void) __attribute__((noinline,used));
    };
    unsigned char pad[4];
    Data *head;                          // 0x04
};
}

#endif
