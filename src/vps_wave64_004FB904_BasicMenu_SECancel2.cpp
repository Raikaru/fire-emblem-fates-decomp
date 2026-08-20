#pragma Otime
namespace Sound { void SEPlay(const char *) __attribute__((noinline)); }
struct BasicMenu { void SECancel2(void) __attribute__((noinline,used)); };
void BasicMenu::SECancel2(void) { Sound::SEPlay("SE_SYS_CANCEL_METAL1"); }
