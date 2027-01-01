#ifndef FATES_CHAPTER_FILE_MENU_H
#define FATES_CHAPTER_FILE_MENU_H

#include "GameFileMenu.h"

struct ChapterFileMenu : GameFileMenu {
    virtual ~ChapterFileMenu(void);
    virtual void Pose(void);
    virtual void DrawWindowDirect(int x, int y, int w, int h);
    virtual void DrawBackCursor(void);
};

#endif
