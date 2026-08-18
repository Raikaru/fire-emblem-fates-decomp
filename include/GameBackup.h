#ifndef FATES_GAME_BACKUP_H
#define FATES_GAME_BACKUP_H

struct GameBackup {
    static signed char IsNormalizeAddContentOccurred(void);
    static void SetNormalizeAddContentOccurred(bool);
};

extern signed char g_GameBackupNormalizeAddContentOccurred;

#endif
