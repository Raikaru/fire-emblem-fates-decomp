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

// Retail symbol: sortie::skill::PoolMenu::GetFullItem(int)

namespace sortie {
namespace skill {
namespace {
__attribute__((used))
void* PoolMenu::GetFullItem(int index) {
    return this->fullItems[index];
}
} // namespace
} // namespace skill
} // namespace sortie
