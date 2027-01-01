#include "prim_State.h"

// Retail symbol: prim::State::SortComp(const prim::State*,const prim::State*)
bool prim::State::SortComp(const State *left, const State *right) {
    return left->order < right->order;
}
