#include "PersonArchive.h"
#include "Stream.h"
void Person::Serialize(Stream *stream) {
    stream->WriteByte(1);
    for (PersonArchiveNode *node=g_PersonArchiveHead->next; node; node=node->next)
        if (!node->data->resident) stream->WriteString(node->data->name);
    stream->WriteString("");
}
