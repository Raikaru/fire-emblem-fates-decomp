#ifndef FATES_PROCGAMEINFO_H
#define FATES_PROCGAMEINFO_H

struct ProcInst;
struct Unit;

struct ProcGameInfo {
    struct Info {
        enum Type {
            None = 0,
            UnitStatus = 1,
            Situation = 3,
        };
    };

    static void Create(ProcInst *);
    static void SetUnit(const Unit *, bool);
    static void EnableChangeViewer(void);
    static void ChangeViewer(Info::Type) __attribute__((noinline));
    static void DisableChangeViewer(void) __attribute__((noinline));
    static void SetMapActive(bool) __attribute__((noinline, used));
    static Unit *GetCurrentUnit(void) __attribute__((noinline, used));
    static void SetJobIntroEnable(bool) __attribute__((noinline, used));
    static void ChangeViewerSituation(void) __attribute__((noinline, used));
    static void ChangeViewerUnitStatus(void) __attribute__((noinline, used));
    static Unit *GetUnit(void) __attribute__((noinline, used));
    static void Resume(void);

    static void HideHelp(void);
    static void Suspend(void);
    static void ChangeViewerNone(void);
};

#endif
