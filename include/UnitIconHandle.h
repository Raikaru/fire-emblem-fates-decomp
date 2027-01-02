#ifndef FATES_UNIT_ICON_HANDLE_H
#define FATES_UNIT_ICON_HANDLE_H

#include "FileBase.h"
#include "UnitAnim_Type.h"
#include "UnitColor_Type.h"

struct ITexture;

// Partial animation file layout; frame count is the only identified record field.
struct UnitIconAnimData {
    unsigned short unknown;
    unsigned short frameCount;
    unsigned char unknown04[0x180];
};

struct UnitIconAnimList {
    unsigned int flags;
    unsigned int unknown04;
    UnitIconAnimData entries[12];
};

struct UnitIconAnimFile {
    unsigned char unknown00[0x20];
    UnitIconAnimList list;
};

namespace UnitSheet {
enum Type { Type0, Type1 };
}

struct UnitIconObject {
    unsigned char unknown00[0x10];
    unsigned short refCount;
    unsigned short readyFlags;
    unsigned char unknown14[0x144];
    FileBase animFile;

    void ReadSheet(UnitSheet::Type);
    void ReadData();
};

struct UnitIconHandle {
    unsigned char unknown00[4];
    UnitIconObject *object;
    void Cleanup();
    void Setup(const char *, const char *, UnitColor::Type);
    const UnitIconAnimData *GetAnimData(UnitAnim::Type) const;
    UnitAnim::Type TryGetAnim(UnitAnim::Type) const;
    bool IsDone(UnitAnim::Type) const;
    unsigned int IsTall() const;
};

#endif
