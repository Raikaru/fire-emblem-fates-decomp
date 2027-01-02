#ifndef FATES_TALK_WINDOW_H
#define FATES_TALK_WINDOW_H

#include "TalkString.h"

struct ProcTalkManager;
struct FaceInstance;

struct TalkNamePlate {
    unsigned char unknown[0x34];
    void SetName(const wchar_t *);
};

struct TalkWindow {
    unsigned char unknown00[0xC];
    float positionX;
    float positionY;
    float positionZ;
    unsigned char unknown18[8];
    signed char talkType;
    unsigned char unknown21;
    unsigned char locationType;
    unsigned char fontType;
    unsigned char unknown24;
    unsigned char lineX;
    unsigned char lineY;
    unsigned char lineHeight;
    unsigned char unknown28[0x20];
    Color8 textColor;
    TalkString strings[8];
    unsigned char unknown58C[4];
    TalkNamePlate namePlate;
    int currentString;
    int line;
    int column;
    unsigned char speed;
    unsigned char unknown5D1;
    unsigned char newString;
    unsigned char faceInSkip;
    unsigned char unknown5D4[4];
    FaceInstance *face;
    char faceName[32];
    unsigned char namePlateVisible;

    void SetNamePlateText(const wchar_t *) __attribute__((noinline,used));
    void ResetSystem();
    void Reset(void);
    void FadeOutFace(ProcTalkManager*);
    void SetVisibleForCastle(ProcTalkManager*,bool);
    void SetActive(bool,ProcTalkManager*);
    void StartClose(ProcTalkManager*);
    void FadeOutFaceInSkip(ProcTalkManager *);
    void ResetStrings();
    void NextString();
    const wchar_t *AddLetter(const wchar_t *);
    int GetSideType() const;
};

#endif
