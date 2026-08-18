#pragma once

// Retail symbol: castle::MI_RearrangeField::GetHelp(void) / GetName(void)

struct Mess {
    static const char* Get(const char* key);
};

namespace castle {
struct MI_RearrangeField {
    char _0x00[0x4c];
    char m_nameKey;   // 0x4c
    char _0x4d[0x3f];
    char m_helpKey;   // 0x8c
    const char* GetHelp(void);
    const char* GetName(void);
};
}
