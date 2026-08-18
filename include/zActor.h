#ifndef FATES_ZACTOR_H
#define FATES_ZACTOR_H

namespace zactor {
struct zActor {
    unsigned char pad[0xa0];
    void* model;      // 0xa0

    const char* GetModelName(void) const;
};
}

#endif
