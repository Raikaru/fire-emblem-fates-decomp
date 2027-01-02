#pragma Otime
namespace Font { int GetMaxHeight(void) __attribute__((noinline)); }
#include "gamefont.h"
int GameFont::GetMaxHeight(void) { return Font::GetMaxHeight() + 2; }
