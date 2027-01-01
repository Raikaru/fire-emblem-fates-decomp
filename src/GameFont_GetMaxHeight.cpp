#pragma Otime
namespace Font { int GetMaxHeight(void) __attribute__((noinline)); }
struct GameFont { static int GetMaxHeight(void) __attribute__((noinline,used)); };
int GameFont::GetMaxHeight(void) { return Font::GetMaxHeight() + 2; }
