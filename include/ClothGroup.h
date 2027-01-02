#ifndef FATES_CLOTH_GROUP_H
#define FATES_CLOTH_GROUP_H
struct ClothGroup {
    virtual ~ClothGroup(void);
    void Stabilize(void) __attribute__((noinline));
};
#endif
