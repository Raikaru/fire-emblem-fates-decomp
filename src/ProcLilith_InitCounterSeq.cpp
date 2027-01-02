#include "ProcLilith.h"
#include "UnitPool.h"
#include "NextDirectMethods3.h"
#include "TalkUtil.h"
#include "castle_cut_functions.h"
namespace sut { int snprintf(char *,unsigned int,const char *,...); }
extern const char g_LilithGreetingBirthday[],g_LilithGreetingLevel[],g_LilithGreetingPlayer[];
void ProcLilith::InitCounterSeq() {
    char buffer[64];
    if (visiting) {
        Unit *unit=UnitPool::GetPlayer();
        if (unit && castle::cut::IsBirthDay(castle::Birthday4,unit)) {
            sut::snprintf(buffer,sizeof(buffer),g_LilithGreetingBirthday);
        } else {
            int level=lilith->level;
            int stage=1;
            if (level>=1 && level<=10) stage=1;
            else if (level>=11 && level<=20) stage=2;
            else if (level>=21 && level<=30) stage=3;
            else if (level>30) stage=4;
            sut::snprintf(buffer,sizeof(buffer),g_LilithGreetingLevel,stage);
        }
    } else {
        sut::snprintf(buffer,sizeof(buffer),g_LilithGreetingPlayer,TalkUtil::GetTalkTone(player->edit));
    }
    talkWindow->SetMessage(buffer);
}
