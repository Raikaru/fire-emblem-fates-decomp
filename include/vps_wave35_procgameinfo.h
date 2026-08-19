#ifndef FATES_VPS_WAVE35_PROCGAMEINFO_H
#define FATES_VPS_WAVE35_PROCGAMEINFO_H

struct Unit;

struct ProcGameInfoState {
    unsigned char mode_padding[0x30];
    unsigned char mode;
    unsigned char mode_tail[0x0b];
    Unit *current_unit;
    unsigned char mode2_padding[0x7f0 - 0x40];
    Unit *mode2_unit;
    unsigned char mode3_padding[0xff4 - 0x7f4];
    Unit *mode3_unit;
    unsigned char touch_padding[0x105c - 0xff8];
    int touch_count;
};

extern ProcGameInfoState *g_ProcGameInfo;

struct ProcGameInfo {
    struct Info {
        enum Type {
            None = 0,
            UnitStatus = 1,
            Situation = 3,
        };
    };
    static void ChangeViewer(Info::Type) __attribute__((noinline));
    static void DisableChangeViewer(void) __attribute__((noinline));
    static void SetMapActive(bool) __attribute__((noinline,used));
    static Unit *GetCurrentUnit(void) __attribute__((noinline,used));
    static void SetJobIntroEnable(bool) __attribute__((noinline,used));
    static void ChangeViewerSituation(void) __attribute__((noinline,used));
    static void ChangeViewerUnitStatus(void) __attribute__((noinline,used));
    static Unit *GetUnit(void) __attribute__((noinline,used));
};

struct ProcInst {
    void Jump(int) __attribute__((noinline));
};

struct ProcAcceShop : ProcInst {
    unsigned char pad[0x8da];
    unsigned char present;
    void PresentBranch(void) __attribute__((noinline,used));
};

#endif
