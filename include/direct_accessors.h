#ifndef FATES_DIRECT_ACCESSORS_H
#define FATES_DIRECT_ACCESSORS_H

#pragma Otime

#include "FieldWorld.h"
#include "Font.h"
#include "WeaponLevel.h"
#include "GameDialog.h"

struct HomeButton {
    static int GetState(void) __attribute__((noinline,used));

    static void SleepBind(void);
    static void SleepUnbind(void);
};

extern unsigned char g_WeaponLevel[];
extern unsigned char g_GameDialog[];
extern unsigned char g_HomeButton[];
extern unsigned char g_Font[];

#endif
