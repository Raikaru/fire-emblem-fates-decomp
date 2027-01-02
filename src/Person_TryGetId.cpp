#include "PersonArchive.h"
Person *Person::TryGet(unsigned short id) {
    for (PersonArchiveNode *node=g_PersonArchiveHead; node; node=node->next) {
        int first=node->data->records[0].id;
        if (id >= first && id < first + node->data->count)
            return &node->data->records[id-first];
    }
    return 0;
}
