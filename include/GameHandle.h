#ifndef FATES_GAME_HANDLE_H
#define FATES_GAME_HANDLE_H

struct GameHandle {
    GameHandle(void);
    void Release(void);

    int operator==(const GameHandle& rhs) const;
    int operator!=(const GameHandle& rhs) const;

    void* handle;    // 0x00
};

#endif
