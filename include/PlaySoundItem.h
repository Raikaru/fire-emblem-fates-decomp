#ifndef FATES_PLAY_SOUND_ITEM_H
#define FATES_PLAY_SOUND_ITEM_H

struct Menu;

struct PlaySoundItem {
    unsigned char pad[0xc];
    Menu* menu;

    int IsRandom(void) const;
    Menu* GetMenu(void);
};

#endif
