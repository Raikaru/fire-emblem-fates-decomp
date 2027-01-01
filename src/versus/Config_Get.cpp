#pragma Otime
#include "versus_Config.h"

namespace versus {
extern Config *g_config;
// Retail symbol: versus::Config::Get(void)
Config *Config::Get(void) {
    return g_config;
}
}
