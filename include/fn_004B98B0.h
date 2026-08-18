#ifndef FN_004B98B0_H
#define FN_004B98B0_H

// Retail symbol: sortie::skill::PoolMenu::GetFullItem(int)

namespace sortie {
namespace skill {
namespace {
struct PoolMenu {
    char _0x00[0x3c];
    void** fullItems; // array of full-item object pointers
    void* GetFullItem(int index);
};
} // namespace
} // namespace skill
} // namespace sortie

#endif // FN_004B98B0_H
