#ifndef FATES_MAP_PROC_FOOT_MARK_H
#define FATES_MAP_PROC_FOOT_MARK_H

namespace map {

struct ProcFootMark {
    void Persistent(void);
    void Stop(void);

    unsigned char pad[0x5c];
    bool stop;
};

}

#endif
