#ifndef FATES_MAP_DRAW_H
#define FATES_MAP_DRAW_H

namespace map {

struct Draw {
    static Draw* s_instance;

    void Tick(void);
    static Draw* GetInstance(void);
};

}  // namespace map

#endif
