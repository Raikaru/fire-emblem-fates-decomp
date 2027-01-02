#ifndef FATES_BATTLEUTIL_H
#define FATES_BATTLEUTIL_H

struct BattleUtil {
    static void ResetUnitIcon(bool);
    static void ResetBattleStance(void) __attribute__((noinline));

    static void BattleInitialize(void);
    static void BindMap(void);
    static void HideMapIcon(void);
    static bool IsPlayingBattleCamera(void);
    static bool IsLoadingBattleUnits(void);
    static void HideMapUnit(void);
    static void ShowMapUnit(void);
    static void ShowMapIcon(void);
    static void UnbindMap(void);
    static void BattleFinalize(void);
};

#endif
