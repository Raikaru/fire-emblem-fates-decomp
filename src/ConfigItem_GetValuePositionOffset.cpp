#pragma Otime
#include "Mess.h"

#include "GameFont.h"
namespace {
struct ConfigItem { int GetValuePositionOffset(); };

__attribute__((used)) int ConfigItem::GetValuePositionOffset() {
    return GameFont::GetMaxWidth() * 10 + 79;
}
}
