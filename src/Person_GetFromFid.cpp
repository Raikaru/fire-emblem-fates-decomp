#include "PersonArchive.h"
namespace sut { int strcmp(const char *,const char *); }
Person *Person::GetFromFid(const char *name) {
    if (name) {
        for (PersonArchiveNode *node=g_PersonArchiveHead; node; node=node->next) {
            for(int i=0; i<node->data->count; ++i) {
                Person *person=&node->data->records[i];
                if (sut::strcmp(person->fid,name)==0) return person;
            }
        }
    }
    return 0;
}
