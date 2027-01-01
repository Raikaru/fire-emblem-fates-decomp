#include "castle_MI_decls.h"

namespace castle {

// Retail symbol: castle::MI_RearrangeField::GetHelp(void)
// Tail call to Mess::Get(const char*) with this+0x8c as the message key.

const wchar_t* MI_RearrangeField::GetHelp(void) {
    return Mess::Get(&this->m_helpKey);
}

} // namespace castle
