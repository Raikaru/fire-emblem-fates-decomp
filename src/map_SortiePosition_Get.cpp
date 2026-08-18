#include "map_SortiePosition.h"

// Global SortiePosition instance pointer at retail 0x006D7F04, set by
// SortiePosition::Initialize and cleared by SortiePosition::Finalize.
map::SortiePosition* g_pSortiePosition;

__attribute__((used))
map::SortiePosition* map::SortiePosition::Get(void) {
    return g_pSortiePosition;
}
