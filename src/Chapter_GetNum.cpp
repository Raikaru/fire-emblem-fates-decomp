#pragma Otime
struct Chapter { static int GetNum(void) __attribute__((noinline,used)); };
extern unsigned char g_chapter_table[];
int Chapter::GetNum(void) { return *reinterpret_cast<unsigned int *>(g_chapter_table); }
