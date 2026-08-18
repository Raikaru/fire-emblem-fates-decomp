#ifndef FATES_RAW_FILE_OBJECT_H
#define FATES_RAW_FILE_OBJECT_H

struct RawFileObject {
    void Setup(void);
    void Cleanup(void);
    int IsDelay(void) const;
    int GetAlign(void) const;
};

#endif
