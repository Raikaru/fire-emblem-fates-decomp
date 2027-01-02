#include "Chapter.h"
void Chapter::Initialize(const void *data,int count) {
    g_chapter_table.records=static_cast<Chapter*>(const_cast<void*>(data));
    g_chapter_table.count=count;
}
