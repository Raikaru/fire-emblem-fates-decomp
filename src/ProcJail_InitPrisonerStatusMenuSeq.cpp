#include "ProcJail.h"
#include "Mess.h"
#include "ProcGameInfo.h"
namespace sut { void wcsncpy(wchar_t*,const wchar_t*,unsigned int); }

void ProcJail::InitPrisonerStatusMenuSeq() {
    sut::wcsncpy(menuHelp, Mess::Get("\x4D\x4B\x49\x44\x5F\x4A\x41\x49\x4C\x5F\x8B\xAD\x82\xB3\x82\xF0\x8C\xA9\x82\xE9\x5F\x90\xE0\x96\xBE"), 256);
    ProcGameInfo::Resume();
    CreatePrisonerStatusMenu();
    InitPrisonerMenuSeqCommon(true);
}
