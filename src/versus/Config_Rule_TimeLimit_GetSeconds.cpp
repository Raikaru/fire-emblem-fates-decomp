#include "vps_wave13_versus_accessors.h"

#pragma Otime
// Retail symbol: versus::Config::Rule::TimeLimit::GetSeconds(versus::Config::Rule::TimeLimit::Type)
int versus::Config::Rule::TimeLimit::GetSeconds(Type type) {
    switch (type) {
    case Type0: return 180;
    case Type1: return 300;
    case Type2: return 600;
    default: return 0;
    }
}
