#pragma once

// Retail symbol: ContentsGlobal::GetTurn(unsigned short) const
struct ContentsGlobal {
    unsigned char turns[0x100];
    unsigned char GetTurn(unsigned short turn) const;
};
