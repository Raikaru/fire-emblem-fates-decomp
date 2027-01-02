#ifndef FATES_TITLE_MAINMENU_H
#define FATES_TITLE_MAINMENU_H

struct ProcInst;

namespace title {

struct MainMenu {
    static void ResetMainMenuParamByTitle(void);
    static void Create(ProcInst*);
    static void ResetMainMenuParamByGameOver(void);
    static void SetupMainMenuParamByVersus(void);
};

}  // namespace title

#endif
