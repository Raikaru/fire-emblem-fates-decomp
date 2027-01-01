#include "unit_Family.h"

void unit::Family::ClearChapterReliance(void) {
    parents[0].chapterReliance = 0;
    parents[1].chapterReliance = 0;
    brother.chapterReliance = 0;
}
