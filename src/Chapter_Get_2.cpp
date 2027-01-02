#pragma Otime
#include "Chapter.h"

// Chapter::Get(unsigned char)
Chapter *Chapter::Get(unsigned char index) {
    return &g_chapter_table.records[index];
}
