#include "Castle_OneTimeData.h"

static __attribute__((always_inline)) inline void SetYuruLinkFields(
    Castle::OneTimeData* data, unsigned int yuruLink, bool active) {
    data->yuruLink = yuruLink;
    data->yuruLinkActive = active;
}

void Castle::OneTimeData::SetYuruLink(unsigned int yuruLink) {
    SetYuruLinkFields(this, yuruLink, true);
}
