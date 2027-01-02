#pragma Otime
#include "Unit.h"
#include "Person.h"
#include "unit_Family.h"
#include "std_nothrow.h"

#include "Reliance.h"
extern "C" void *memset(void *, int, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);

void Unit::CreateChapterReliance(const unsigned char *data) {
    int count = Reliance::GetNum(person);
    if (chapterRelianceSize != count) {
        if (chapterReliance) {
            delete[] chapterReliance;
            chapterReliance = 0;
        }
        if (family) {
            family->ClearChapterReliance();
        }
        chapterRelianceSize = 0;
    }
    if (!chapterReliance && count > 0) {
        chapterReliance = new (std::nothrow) unsigned char[count];
        chapterRelianceSize = count;
        if (!data) {
            memset(chapterReliance, 0, count);
            return;
        }
    }
    if (data && chapterReliance) {
        memcpy(chapterReliance, data, count);
    }
}
