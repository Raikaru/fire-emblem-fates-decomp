#include "IndividualMenus.h"

// Retail symbol: IndividualAnimeMenuItem::GetSubName(int)

namespace Mess {
const char* Get(const char* id);
}

const char* IndividualAnimeMenuItem::GetSubName(int value) {
    return Mess::Get(value ? "MID_CONFIG_\x90\xED\x93\xAC\x83\x41\x83\x6A\x83\x81_\x83\x49\x83\x93"
                           : "MID_CONFIG_\x90\xED\x93\xAC\x83\x41\x83\x6A\x83\x81_\x83\x49\x83\x74");
}
