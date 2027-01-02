#include "PersonArchive.h"
bool Person::IsResidentFirst(const Person *person) {
    int id=person->id;
    PersonArchive *data=g_PersonArchiveHead->data;
    int first=data->records[0].id;
    if (id>=first && id<first+data->count) return data->resident != 0;
    return false;
}
