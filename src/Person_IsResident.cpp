#include "PersonArchive.h"
bool Person::IsResident(const Person *person) {
    PersonArchiveNode *node=g_PersonArchiveHead;
    int id=person->id;
    for (; node; node=node->next) {
        int first=node->data->records[0].id;
        if (id>=first && id<first+node->data->count) return node->data->resident != 0;
    }
    return false;
}
