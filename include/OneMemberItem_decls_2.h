#pragma once

namespace {
struct OneMemberItem {
    unsigned char pad[0x1cc];
    void* person;
    void* GetPerson(void) const;
};
}
