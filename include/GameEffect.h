#ifndef FATES_GAME_EFFECT_H
#define FATES_GAME_EFFECT_H

#include "GameHandle.h"
#include "EffectNode.h"
#include "MTX.h"
#include "Darkness.h"
#include "EffectData.h"

struct Color8;

// Recovered prefix only, anchored by the GameEffect accessors.
struct GameEffectObject {
    unsigned char unk00[0x14];
    EffectNode node;              // 0x14
    unsigned char unk1D0[4];
    unsigned char target;         // 0x1D4
    unsigned char unk1D5[3];
    unsigned short priority;      // 0x1D8
    unsigned char unk1DA[6];
    float delay;                  // 0x1E0
    unsigned int status;          // 0x1E4
    unsigned char unk1E8[4];
    EffectData *data;                   // 0x1EC
    unsigned char unk1F0[0x25C - 0x1F0];
    nn::math::MTX34 matrix;       // 0x25C
    void UpdateMatrix();
};

struct GameEffect {
    GameHandle handle; // 0x00; setters return a copy of this handle

    GameEffect(void) {}
    GameEffect(const GameHandle &value) : handle(value) {}
    GameEffect SetTranslate(float,float,float);
    GameEffect SetScreenPosition(float,float,float);
    GameEffect SetRotateY(float);
    static GameEffect FindByHandle(const GameHandle &);
    static GameEffect FindByLabel(const char *label);
    void Delete(void);
    GameEffect SetEternal(bool);
    bool IsSeparated(void) const;
    GameEffect SetLayerId(int);
    GameEffect SetPriority(int);
    GameEffect SetTimeCh(int);
    GameEffect SetStatus(unsigned int);
    GameEffect SetTarget(prim::Target::Type);
    GameEffect SetFrame(float);
    GameEffect SetEmitterRatio(float);
    GameEffect SetIdling(int);
    GameEffect SetColor(const Color8 &);
    GameEffect SetDelay(int);
    GameEffect SetMapPosition(const nn::math::VEC3 &);
    GameEffect SetMapPosition(float, float, float);
    nn::math::VEC3 GetTranslate(void) const;
    static void Finalize(void);

    void* GetData(void) const;
    float GetElapse(void) const __attribute__((noinline, used));
    float GetFrame(void) const __attribute__((noinline, used));
    void *GetModel(void) const __attribute__((noinline, used));
    float GetRemain(void) const __attribute__((noinline, used));
    bool IsAlive(void) const __attribute__((noinline, used));
    bool IsAsyncLoading(void) const __attribute__((noinline, used));
    bool IsFinished(void) const __attribute__((noinline, used));

    static void SweepCache(void);
};

#endif
