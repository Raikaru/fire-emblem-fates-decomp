#include "fn_0050A654.h"

// Retail symbol: ContentsGlobal::GetTurn(unsigned short) const

__attribute__((used))
unsigned char ContentsGlobal::GetTurn(unsigned short turn) const {
    return turn < 0x100 ? this->turns[turn] : 0;
}
