#ifndef FATES_GAMEHANDLE_H
#define FATES_GAMEHANDLE_H

struct GameHandle {
    void* handle;  // 0x00

    GameHandle(void);
    void Release(void);
    int operator==(const GameHandle& rhs) const;
    int operator!=(const GameHandle& rhs) const;
};

#endif
