#ifndef FATES_FN_003BACFC_ENCOUNT_BGM_GET_NUM_H
#define FATES_FN_003BACFC_ENCOUNT_BGM_GET_NUM_H

namespace {
struct EncountBGM {
    unsigned char pad[0x4c];
    int num;

    int GetNum(void);
};
}

#endif