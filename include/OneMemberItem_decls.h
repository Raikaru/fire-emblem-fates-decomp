#pragma once

namespace {
struct OneMemberItem {
    unsigned char pad[0x1c8];
    void* unit;
    void* GetUnit(void) const;
};
}
