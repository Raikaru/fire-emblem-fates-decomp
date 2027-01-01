#pragma Otime
// GameChapterRecord::Mvp::GetPerson
#include "Person.h"
struct GameChapterRecord {
    struct Mvp {
        unsigned short person;
        void *GetPerson(void) const __attribute__((noinline,used));
    };
};
void *GameChapterRecord::Mvp::GetPerson(void) const {
    if (person) return Person::TryGet(person);
    return 0;
}
