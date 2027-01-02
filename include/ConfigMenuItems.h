#ifndef FATES_CONFIG_MENU_ITEMS_H
#define FATES_CONFIG_MENU_ITEMS_H

#include "Color8.h"
struct BasicMenu;

namespace {

// Virtual ordering is taken from ConfigItem's table; fields not yet identified
// are left opaque. Derived gauge items extend it with four callbacks.
struct ConfigItem {
    virtual ~ConfigItem();
    virtual int BuildAttribute();
    virtual void Slot0C();
    virtual int BuildW();
    virtual int BuildH();
    virtual int BuildBlankH();
    virtual const wchar_t *GetName();
    virtual const wchar_t *GetHelp();
    virtual Color8 GetColor();
    virtual void Tick();
    virtual void Draw();
    virtual void DrawDirect(int,int,const wchar_t*);
    virtual void OnSelect();
    virtual int KeyCall();
    virtual int ACall();
    virtual int BCall();
    virtual int XCall();
    virtual int YCall();
    virtual int LCall();
    virtual int RCall();
    virtual int StartCall();
    virtual int CustomCall();
    virtual bool IsSplitSelecting();
    virtual int GetSplitWindowType();
    virtual bool IsSplitWindowTypeDisable();
    virtual bool IsSplitWindowTypeProvisory();
    virtual BasicMenu *GetMenu();
    virtual const wchar_t *GetValueName(int);
    virtual const wchar_t *GetValueHelp(int);
    virtual int GetNum();
    virtual void Slot7C();
    virtual int GetMask();
    virtual int GetValue();
    virtual void SetValue(int);
    virtual int GetValuePositionOffset();
    virtual void Slot90();
    unsigned char pad04[0x4C-4];
};

struct ConfigGaugeItem : ConfigItem {
    virtual int GetNum();
    virtual int XCall();
    virtual int GetMax();
    virtual int GetValuePositionOffsetGauge(int);
    virtual void ResetValue();
};
struct VolumeSysSE : ConfigGaugeItem {
    virtual int GetValue();
    virtual void SetValue(int);
    virtual void ResetValue();
};
struct VolumeVoice : ConfigGaugeItem {
    virtual int GetValue();
    virtual void SetValue(int);
    virtual void ResetValue();
};
struct DangerPanel : ConfigItem {
    virtual int GetValue();
    virtual void SetValue(int);
};
struct EncountBGM : ConfigItem {
    virtual int GetValue();
    virtual void SetValue(int);
    virtual const wchar_t *GetValueHelp(int);
    int count; // 0x4C
    int *values; // 0x50
};
struct EasyEntrustAI : ConfigItem {
    virtual int GetValue();
    virtual void SetValue(int);
};
struct SpeakerMode : ConfigItem {
    virtual void SetValue(int);
};
}

#endif
