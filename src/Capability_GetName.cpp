#include "Capability.h"

const wchar_t* Capability::GetName(int type) {
    return Mess::Get(g_CapabilityNames[type]);
}
