#include "map_Situation.h"

// Global object at retail address 0x006DCA88. Its first word holds the
// rest-time value that ResetRestTime copies into Situation::restTime.
struct RestTimeData {
    unsigned int value;  // 0x00
};

extern RestTimeData g_RestTimeData;

void map::Situation::ResetRestTime(void) {
    restTime = g_RestTimeData.value;
}
