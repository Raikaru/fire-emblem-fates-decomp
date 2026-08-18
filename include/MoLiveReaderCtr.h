#ifndef FATES_MO_LIVE_READER_CTR_H
#define FATES_MO_LIVE_READER_CTR_H

struct MoLiveReaderCtr {
    int Init(void);
    void Release(void);
    int IsDatagramBased(void) const;
    void SetPacketSize(unsigned int size);
    void Next(unsigned int size);
};

#endif
