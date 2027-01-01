#pragma Otime
#include "Chapter.h"

extern unsigned char g_chapter_table[];
int Chapter::GetNum(void) { return *reinterpret_cast<unsigned int *>(g_chapter_table); }
