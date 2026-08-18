#ifndef FATES_GAME_USER_DATA_H
#define FATES_GAME_USER_DATA_H

struct GameUserData {
    void* releaseBackup;   // 0x00
    int   field_0x04;      // 0x04
    int   field_0x08;      // 0x08
    int   field_0x0c;      // 0x0c
    int   field_0x10;      // 0x10
    void  ClearDownloadContents(void);
};

#endif
