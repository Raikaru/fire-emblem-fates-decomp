#pragma Otime
namespace Sound { void SEPlay(const char *) __attribute__((noinline)); }
struct BasicMenu { void SEDecide2(void) __attribute__((noinline,used)); };
void BasicMenu::SEDecide2(void) { Sound::SEPlay("SE_SYS_DECIDE_METAL1"); }
