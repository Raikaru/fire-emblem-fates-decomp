#ifndef FATES_MOLIVEREADERCTR_H
#define FATES_MOLIVEREADERCTR_H

struct StreamVtbl;

struct MoLiveReaderCtr {
    void *reader;  // 0x00
    void *stream;  // 0x04
    StreamVtbl *vtbl;  // 0x08

    void *GetPosition(void) const;
    bool IsEndOfStream(void) const;
    int Init(void);
    void Release(void);
    int IsDatagramBased(void) const;
    void SetPacketSize(unsigned int size);
    void Next(unsigned int size);
};

#endif
