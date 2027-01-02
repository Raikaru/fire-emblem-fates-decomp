#pragma Otime
#include "Unit.h"
#include "unit_Family.h"

void operator delete[](void *);
void Unit::DeleteChapterReliance(void) {
    if (chapterReliance) {
        delete[] chapterReliance;
        chapterReliance = 0;
    }
    if (family) {
        family->ClearChapterReliance();
    }
    chapterRelianceSize = 0;
}
