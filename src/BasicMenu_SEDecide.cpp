#pragma Otime
namespace Sound { void SEPlay(const char *) __attribute__((noinline)); }
struct BasicMenu { void SEDecide(void) __attribute__((noinline,used)); };
void BasicMenu::SEDecide(void) { Sound::SEPlay("SE_SYS_DECIDE1"); }
