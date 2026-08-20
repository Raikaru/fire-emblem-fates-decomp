#pragma Otime
struct Chapter { static Chapter *Get(unsigned char) __attribute__((noinline,used)); };
extern unsigned char *g_chapter_table;
// Chapter::Get(unsigned char)
Chapter *Chapter::Get(unsigned char index) { return reinterpret_cast<Chapter *>(g_chapter_table + index * 28); }
