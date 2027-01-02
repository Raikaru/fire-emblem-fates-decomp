#ifndef FATES_GAME_BACKUP_H
#define FATES_GAME_BACKUP_H

struct ProcInst;

struct GameBackup {
    static signed char IsNormalizeAddContentOccurred(void);
    static void SetNormalizeAddContentOccurred(bool);

    struct Process {
        static void ReadGlobal(ProcInst*);
        static void ReadRating(ProcInst*);
        static void ReadExchange(ProcInst*);
        static void DeleteTemporary(ProcInst*);
    };
};

extern signed char g_GameBackupNormalizeAddContentOccurred;

#endif
