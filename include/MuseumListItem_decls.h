#pragma once

namespace {
struct MuseumListItem {
    unsigned char pad[0xb8];
    char name[16];
    const char* GetOnName(void) const;
};
}
