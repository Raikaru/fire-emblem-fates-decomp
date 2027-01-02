#include "Chapter.h"
#include "Stream.h"
void Chapter::SerializePointer(Stream *stream,const Chapter *chapter) {
    if (chapter) stream->WriteByte(chapter->id);
    else stream->WriteByte(0xff);
}
