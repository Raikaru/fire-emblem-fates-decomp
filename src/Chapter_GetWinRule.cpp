#include "Chapter.h"
#include "Mess.h"
#include "GameUserData.h"
namespace sut { int snprintf(char *,unsigned int,const char *,...); }
extern const ChapterDifficultyNames g_ChapterGetWinRuleDifficultyNames;
const wchar_t *Chapter::GetWinRule(bool telop,int phase) const {
    ChapterDifficultyNames difficulty = g_ChapterGetWinRuleDifficultyNames;
    char buffer[64];
    if (phase>0) {
        if (telop) {
            sut::snprintf(buffer,sizeof(buffer),"MCID_RULE_%s_%d_%s_TELOP",identifier+4,phase,difficulty.values[GameUserData::Get()->field_0x2d]);
            if (Mess::IsExist(buffer)) goto found;
        }
        sut::snprintf(buffer,sizeof(buffer),"MCID_RULE_%s_%d_%s",identifier+4,phase,difficulty.values[GameUserData::Get()->field_0x2d]);
        if (Mess::IsExist(buffer)) goto found;
        if (telop) {
            sut::snprintf(buffer,sizeof(buffer),"MCID_RULE_%s_%d_TELOP",identifier+4,phase);
            if (Mess::IsExist(buffer)) goto found;
        }
        sut::snprintf(buffer,sizeof(buffer),"MCID_RULE_%s_%d",identifier+4,phase);
        if (Mess::IsExist(buffer)) goto found;
    } else {
        if (telop) {
            sut::snprintf(buffer,sizeof(buffer),"MCID_RULE_%s_%s_TELOP",identifier+4,difficulty.values[GameUserData::Get()->field_0x2d]);
            if (Mess::IsExist(buffer)) goto found;
        }
        sut::snprintf(buffer,sizeof(buffer),"MCID_RULE_%s_%s",identifier+4,difficulty.values[GameUserData::Get()->field_0x2d]);
        if (Mess::IsExist(buffer)) goto found;
        if (telop) {
            sut::snprintf(buffer,sizeof(buffer),"MCID_RULE_%s_TELOP",identifier+4);
            if (Mess::IsExist(buffer)) goto found;
        }
        sut::snprintf(buffer,sizeof(buffer),"MCID_RULE_%s",identifier+4);
        if (Mess::IsExist(buffer)) goto found;
    }
    return L"";
found:
    return Mess::Get(buffer);
}
