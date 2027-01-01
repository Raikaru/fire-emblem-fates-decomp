#include "castle_SortiePositions.h"

int castle::SortiePositions::GetNum(void) const {
    int count = 0;
    for (int i = 0; i < 10; i++) {
        const int* entry = &slots[i].ptr0;
        if (entry[0] > 0 && entry[1] > 0) {
            count++;
        }
    }
    return count;
}
