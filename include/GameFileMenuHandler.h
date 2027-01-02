#ifndef FATES_GAME_FILE_MENU_HANDLER_H
#define FATES_GAME_FILE_MENU_HANDLER_H

struct BasicMenu;
struct ProcInst;
namespace GameBackup {
enum Type { Type0 = 0 };
}
namespace GameBackupHeaderManager {
struct Data;
}

struct GameFileMenuHandler {
    enum ACCESS_MODE { ACCESS_MODE_0 = 0 };
    signed char state;

    static signed char IsDecide(void);
    int GetCursorOffset(int index);
    void CreateMenu(ProcInst* proc, GameBackup::Type type, ACCESS_MODE mode);
    static void CreateMenu(ProcInst* proc, GameBackup::Type type, ACCESS_MODE mode, bool flag, bool flag2);
    void CreateWriteCheckDialog(BasicMenu* menu, GameBackupHeaderManager::Data* data);
    void CreateReadSkipCheckDialog(BasicMenu* menu);
    void CreateDeleteCheckDialog(BasicMenu* menu);
    void CreateCopyCheckDialog(BasicMenu* menu, GameBackupHeaderManager::Data* data);
    void CreateNoContentsMenu(ProcInst* proc);
    void CreateNextChapterMenu(ProcInst* proc);
    void CreateTeamEditMenu(ProcInst* proc);
};

#endif
