#ifndef FATES_FACEINSTANCE_H
#define FATES_FACEINSTANCE_H

#include "TexFile.h"
#include "util_Carrier.h"
namespace unit { struct Edit; }

struct ITexture;
struct FaceData {
    enum Type { Type1 = 1 };
    unsigned char unknown00[0x10];
    const char *resource10;
    const char *resource14;
    const char *resource18;
    unsigned char unknown1C[4];
    const char *GetMessName() const;
    void GetHairFilePath(char *, int) const;
};

struct FaceInstance {
    unsigned char unknown00[0x0C];
    const FaceData *faceData;
    const char *messName;
    FileBase baseFile; // package handle, accessed through its FileBase interface
    TexFile expressionFiles[2];
    TexFile extraFiles[3];
    TexFile hairFile;
    TexFile accessoryFiles[2];
    unsigned char expressionSlot;
    unsigned char unknown5D[0xBC];
    signed char hairStyle;
    unsigned char unknown11A[2];
    const void *accessoryData1;
    const void *accessoryData2;
    char previousExpressionName[32];
    char expressionName[32];
    signed short expressionFade;
    unsigned char unknown166[6];
    unsigned int state;  // 0x16C
    unsigned char pad170[0x2];
    unsigned char reserveDead;  // 0x172
    unsigned char pad173[0x9];

    void Tick(void);
    void Draw(void);
    void LoadByUnitEdit(const unit::Edit*,FaceData::Type,bool,bool,bool);
    // The position carrier resides inside the face instance at +0x60.
    util::Carrier *PositionCarrier() { return reinterpret_cast<util::Carrier*>(reinterpret_cast<char*>(this)+0x60); }
    bool IsLoadDone();
    const char *GetMessName();
    ITexture *GetTextureNow();
    bool SetExpressionCommon(const char *);
    void ReadNowExpression(TexFile &);
    void SetExpression(const char *);
    void ChangeExpression(const char *, bool);
    void SetDirection(bool);
    void ChangeHairStyle(int);
    void SetExpressionHpNormal();
    void SetExpressionName(const char *) __attribute__((noinline, used));
    ITexture *GetTextureAccessory1(void) __attribute__((noinline, used));
    void FadeOut(int) __attribute__((noinline, used));
    void SetSweat(bool) __attribute__((noinline, used));
    void ReserveDead(void) __attribute__((noinline, used));
    signed char IsReserveDead(void) __attribute__((noinline, used));
    void Free(void);
};

#endif
