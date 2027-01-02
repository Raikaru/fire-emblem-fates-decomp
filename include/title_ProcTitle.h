#ifndef FATES_TITLE_PROCTITLE_H
#define FATES_TITLE_PROCTITLE_H

namespace title {

struct ProcTitle {
    int GetMainMenuExtraSelectIndex(void);
    int GetMainMenuSelectIndex(void);
    static void SetMainMenuSelectIndex(int);

    void Initialize(void);
    void Branch(void);
    void CreateTopMenu(void);
    void CreateSelectSaveTypeMenu(void);
    void CreateFileMenu(void);
    void AfterFileMenuBranch(void);
    void CreateExtraMenu(void);
    void CreateAllDeleteMessage(void);
    void CreateDifficultyMenu(void);
    void CreateModeSelectMenu(void);
    void JumpMyUnitEdit(void);
    void JumpFate(void);
    void PopSaveIndex(void);
    void Finalize(void);
};

}  // namespace title

#endif
