#ifndef FATES_CASTLE_ONE_TIME_DATA_H
#define FATES_CASTLE_ONE_TIME_DATA_H

namespace Castle {
struct OneTimeData {
    unsigned int yuruLink;
    unsigned char yuruLinkActive;

    void EndYuruLink(void);
    void SetYuruLink(unsigned int);
};
}

#endif
