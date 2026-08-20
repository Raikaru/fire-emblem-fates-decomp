#pragma Otime
namespace Sound { void SEPlay(const char *) __attribute__((noinline)); }
struct BasicMenu { void SEMiss(void) __attribute__((noinline,used)); };
void BasicMenu::SEMiss(void) { Sound::SEPlay("SE_SYS_NG1"); }
