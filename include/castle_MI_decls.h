#pragma once

#include "Mess.h"
// Retail symbol: castle::MI_RearrangeField::GetHelp(void) / GetName(void)


namespace castle {
struct MI_RearrangeField {
    char _0x00[0x4c];
    char m_nameKey;   // 0x4c
    char _0x4d[0x3f];
    char m_helpKey;   // 0x8c
    const wchar_t* GetHelp(void);
    const wchar_t* GetName(void);
};
}
