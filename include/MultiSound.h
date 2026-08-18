#ifndef FATES_MULTI_SOUND_H
#define FATES_MULTI_SOUND_H

struct MultiSound {
    struct SoundItem {
        unsigned int values[2];
    };

    struct SoundItemList {
        SoundItem values[1];

        SoundItem *Get(int index) {
            return &values[index];
        }
    };

    unsigned char padding[0x0c];
    SoundItemList items;

    SoundItem *GetSoundItem(int index) __attribute__((noinline,used));
};

#endif
