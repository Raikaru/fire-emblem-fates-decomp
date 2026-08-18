#include "DirectAccessors.h"

void nn::fnd::detail::InitList(
    nn::fnd::detail::NNSFndList *list, unsigned short itemSize) {
    unsigned int zero = 0;
    list->itemSize = itemSize;
    list->head = zero;
    list->tail = zero;
    list->count = (unsigned short)zero;
}
