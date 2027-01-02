#ifndef FATES_GAMECONFIGDATA_H
#define FATES_GAMECONFIGDATA_H

struct Stream;

struct GameConfigData {
    unsigned char pad00[4]; // vtable; order not yet identified
    unsigned int flags; // 0x04
    unsigned char option08;
    unsigned char distance; // 0x09
    unsigned char availableDistances; // 0x0A
    unsigned char option0B;

    unsigned char speed; // 0x0C
    unsigned char option0D;
    unsigned char dangerPanel;
    unsigned char option0F;

    unsigned char volumeBGM; // 0x10
    unsigned char volumeSE;
    unsigned char volumeSysSE;
    unsigned char volumeVoice;

    unsigned char encounterBGM; // 0x14
    unsigned char option15;
    unsigned char option16;

    struct InfoCapability { enum Type { None = 0, Normal = 1, Full = 2 }; };

    int GetInfoCapability(void) const __attribute__((noinline, used));
    int IsSkipInput(void) const __attribute__((noinline, used));
    int IsSpeedFast(void) const __attribute__((noinline, used));
    void SetInfoCapability(InfoCapability::Type);
    void SetDistanceNext(void);
    void DistanceNormalize(void);
    void StartFromBeginning(void);
    void Reset(void);
    void Serialize(Stream *) const;
    void Deserialize(Stream *);
    void SetVolumeBGM(unsigned char);
    void SetVolumeSE(unsigned char);
    void SetVolumeSysSE(unsigned char);
    void SetVolumeVoice(unsigned char);
};

extern GameConfigData *g_GameConfigData; // 0x006DA0F8

// Separate runtime configuration block accessed by speed/skip helpers.
struct GameConfigRuntimeState {
    unsigned char pad00[0xC];
    unsigned int speedFlags;
    unsigned char pad10[4];
    unsigned int skipFlags;
};
extern "C" GameConfigRuntimeState *g_game_config;

#endif
