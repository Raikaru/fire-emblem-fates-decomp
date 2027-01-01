#ifndef FATES_CASTLE_MSGDATA_ESTABLISHMENT_H
#define FATES_CASTLE_MSGDATA_ESTABLISHMENT_H

namespace castle {
namespace msgdata {
struct Establishment {
    unsigned char pad[0x3c];
    int setupValue;

    void Setup(int setupValue);
    int GetSummaryIcon(void) const;
    int GetEvaluationVisit(void) const;
};
}
}

#endif
