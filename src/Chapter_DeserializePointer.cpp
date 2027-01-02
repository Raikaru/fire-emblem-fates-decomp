#include "Chapter.h"
#include "Stream.h"
Chapter *Chapter::DeserializePointer(Stream *stream) {
    signed char index=stream->ReadByte();
    if (index<0) return 0;
    return &g_chapter_table.records[static_cast<unsigned char>(index)];
}
