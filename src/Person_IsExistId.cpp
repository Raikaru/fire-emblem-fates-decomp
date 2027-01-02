#include "PersonArchive.h"
bool Person::IsExist(unsigned short id) {
    Person *result=0;
    for (PersonArchiveNode *node=g_PersonArchiveHead; node; node=node->next) {
        int first=node->data->records[0].id;
        if (id>=first && id<first+node->data->count) {
            result=&node->data->records[id-first];
            break;
        }
    }
    return result != 0;
}
