#include "ProcJail.h"
#include "Mess.h"
#include "ProcGameInfo.h"
namespace sut { void wcsncpy(wchar_t*,const wchar_t*,unsigned int); }

void ProcJail::InitPrisonerReleaseMenuSeq() {
    sut::wcsncpy(menuHelp, Mess::Get("\x4D\x4B\x49\x44\x5F\x4A\x41\x49\x4C\x5F\x89\xF0\x95\xFA\x82\xB7\x82\xE9\x5F\x90\xE0\x96\xBE"), 256);
    ProcGameInfo::Resume();
    CreatePrisonerReleaseMenu();
    InitPrisonerMenuSeqCommon(false);
}
