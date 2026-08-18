#ifndef FATES_VERSUS_CONFIG_H
#define FATES_VERSUS_CONFIG_H

namespace versus {
struct Rule {
    int a;
    int b;
    int c;
};

struct Config {
    unsigned int field0;
    int field4;
    int dataParent;    // 0x8
    int dataChild;     // 0xc
    Rule ruleParent;   // 0x10
    Rule ruleChild;    // 0x1c

    int GetDataChild(void) const;
    const Rule* GetRuleChild(void) const;
    int GetDataParent(void) const;
    const Rule* GetRuleParent(void) const;
};

bool IsParent(void);
}

#endif
