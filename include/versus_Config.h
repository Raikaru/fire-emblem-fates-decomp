#ifndef FATES_VERSUS_CONFIG_H
#define FATES_VERSUS_CONFIG_H

namespace versus {

struct Config {
    struct Rule {
        struct TimeLimit {
            enum Type {
                Type0 = 0,
                Type1 = 1,
                Type2 = 2,
            };

            static int GetSeconds(Type) __attribute__((noinline,used));
        };

        unsigned char unk00[4];
        unsigned char unk04;
        unsigned char pad05[3];
        int unk08;
    };

    unsigned int field0;
    int field4;
    int dataParent;    // 0x8
    int dataChild;     // 0xc
    Rule ruleParent;   // 0x10
    Rule ruleChild;    // 0x1c
    unsigned char pad28[4];
    unsigned char unk2c;  // 0x2c
    unsigned char unk2d;  // 0x2d
    unsigned char unk2e;  // 0x2e

    int GetDataChild(void) const;
    const Rule* GetRuleChild(void) const;
    int GetDataParent(void) const;
    const Rule* GetRuleParent(void) const;
    static Config *Get(void) __attribute__((noinline, used));
};

bool IsParent(void);

}  // namespace versus

#endif
