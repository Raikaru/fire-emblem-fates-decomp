#pragma Otime
#include "GameFileMenuItem.h"
#include "Mess.h"

namespace sut { void wcsncpy(wchar_t *, const wchar_t *, unsigned int); }
extern const char g_SaveDataEmptyKey[];
extern const char g_SaveDataUnknownNameKey[];

void GameFileMenuItem::DeleteHeader() {
    hasData = false;
    corrupt = false;
    sut::wcsncpy(title, Mess::Get(g_SaveDataEmptyKey), 64);
    sut::wcsncpy(name, Mess::Get(g_SaveDataUnknownNameKey), 64);
}
