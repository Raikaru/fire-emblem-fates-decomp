#include "Chapter.h"
#include "Mess.h"
#include "GameUserData.h"
namespace sut { int snprintf(char *,unsigned int,const char *,...); }
extern const ChapterDifficultyNames g_ChapterGetDragonVeinHelpDifficultyNames;
const wchar_t *Chapter::GetDragonVeinHelp() const {
    ChapterDifficultyNames difficulty = g_ChapterGetDragonVeinHelpDifficultyNames;
    char buffer[64];
    sut::snprintf(buffer,sizeof(buffer),"MCID_DRAGONLINE_H_%s_%s",identifier+4,difficulty.values[GameUserData::Get()->field_0x2d]);
    if (!Mess::IsExist(buffer)) {
        sut::snprintf(buffer,sizeof(buffer),"MCID_DRAGONLINE_H_%s",identifier+4);
        if (!Mess::IsExist(buffer)) return L"";
    }
    return Mess::Get(buffer);
}
