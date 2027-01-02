#include "PersonArchive.h"
Person *Person::Get(unsigned short id) {
    Person *result=0;
    for (PersonArchiveNode *node=g_PersonArchiveHead; node; node=node->next) {
        int first=node->data->records[0].id;
        if (id >= first && id < first + node->data->count) {
            result=&node->data->records[id-first];
            break;
        }
    }
    if (result) return result;
    return &g_PersonArchiveHead->data->records[0];
}
