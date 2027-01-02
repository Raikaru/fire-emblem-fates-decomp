#pragma once

namespace map {
struct Dispos {
    // One named group of the unit placement file; a null name ends the list.
    struct Entry {
        const char *name;  // 0x00
        const void *data;  // 0x04: 0x8C bytes per unit
        int count;         // 0x08
    };

    unsigned char pad00[0x14];
    Entry *entries;        // 0x14

    static Dispos* s_instance;
    static Dispos* Get(void);
    void Load(const char *name);
    void Free(void);
};
}
