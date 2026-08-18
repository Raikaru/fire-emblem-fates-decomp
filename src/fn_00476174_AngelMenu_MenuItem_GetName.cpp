#include "fn_00476174_AngelMenu_MenuItem_GetName.h"

namespace castle {
namespace {

__attribute__((used))
const char* AngelMenu::MenuItem::GetName(void) {
    return (const char*)((char*)this + 0x78);
}

}
}