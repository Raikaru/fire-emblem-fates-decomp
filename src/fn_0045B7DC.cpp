#include "fn_0045B7D4.h"

namespace castle {

// Retail symbol: castle::MI_RearrangeField::GetName(void)
// Tail call to Mess::Get(const char*) with this+0x4c as the message key.

const char* MI_RearrangeField::GetName(void) {
    return Mess::Get(&this->m_nameKey);
}

} // namespace castle
