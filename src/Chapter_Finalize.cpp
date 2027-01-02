#include "Chapter.h"
void Chapter::Finalize() {
    if (g_chapter_table.records) {
        g_chapter_table.count=0;
        g_chapter_table.records=0;
    }
}
