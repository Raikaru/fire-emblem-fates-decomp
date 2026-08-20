#pragma Otime
namespace Sound { void SEPlay(const char *) __attribute__((noinline)); }
struct BasicMenu { void SECancel(void) __attribute__((noinline,used)); };
void BasicMenu::SECancel(void) { Sound::SEPlay("SE_SYS_CANCEL1"); }
