#ifndef FATES_MAP_DRAW_H
#define FATES_MAP_DRAW_H

struct ProcInst;

namespace map {

struct Draw {
    static Draw* s_instance;

    void Tick(void);
    static Draw* GetInstance(void);

    static void Create(ProcInst*);
    static void Delete(void);
};

}  // namespace map

#endif
