#include "castle_MI_decls.h"

namespace castle {

// Retail symbol: castle::MI_RearrangeField::GetName(void)
// Tail call to Mess::Get(const char*) with this+0x4c as the message key.

const wchar_t* MI_RearrangeField::GetName(void) {
    return Mess::Get(&this->m_nameKey);
}

} // namespace castle
