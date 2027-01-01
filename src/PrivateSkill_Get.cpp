#include "vps_wave34_accessors.h"

#pragma Otime

// PrivateSkill::Get(const char*)
void *PrivateSkill::Get(const char *key) {
    return FindPrivateSkill(g_PrivateSkill, key);
}
