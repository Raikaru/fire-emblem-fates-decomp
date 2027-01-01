#include "DirectAccessors.h"

void nn::nex::MatchmakeSessionSearchCriteria::SetVacantOnly(bool value) {
    unsigned short one = 1;
    vacantOnly = value;
    maxParticipants = one;
}
