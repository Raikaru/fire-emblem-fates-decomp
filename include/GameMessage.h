#ifndef FATES_GAME_MESSAGE_H
#define FATES_GAME_MESSAGE_H

struct GameMessage {
    char pad[0x61];      // 0x00 .. 0x60
    char sound[0x20];    // 0x61 .. 0x80
    void SEClose(void);
    void SetSound(const char*);
};

#endif
