#pragma Otime
namespace Sound { void SEPlay(const char *) __attribute__((noinline)); }
struct BasicMenu { void SECursor(void) __attribute__((noinline,used)); };
void BasicMenu::SECursor(void) { Sound::SEPlay("SE_SYS_CURSOR_WINDOW1"); }
