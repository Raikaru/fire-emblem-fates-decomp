#ifndef FATES_VPS_WAVE31_TALKWINDOW_H
#define FATES_VPS_WAVE31_TALKWINDOW_H

struct TalkNamePlate {
    void SetName(const wchar_t *);
};

struct TalkWindow {
    unsigned char pad0[0x590];
    TalkNamePlate namePlate;
    unsigned char pad1[0x6b];
    unsigned char namePlateVisible;

    void SetNamePlateText(const wchar_t *) __attribute__((noinline,used));
};

#endif
