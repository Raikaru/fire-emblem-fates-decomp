#include "PersonArchive.h"
namespace sut { void strncpyZeroFill(char *,const char *,unsigned int); }
const ArchiveFile *Person::GetArchive(char *buffer,int length,unsigned short id) {
    for (PersonArchiveNode *node=g_PersonArchiveHead; node; node=node->next) {
        int first=node->data->records[0].id;
        if (id>=first && id<first+node->data->count) {
            sut::strncpyZeroFill(buffer,node->data->name,length);
            return node->file;
        }
    }
    return 0;
}
