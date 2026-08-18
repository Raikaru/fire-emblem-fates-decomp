#ifndef FATES_MAP_WORLD_H
#define FATES_MAP_WORLD_H

namespace map {
struct World {
    unsigned char pad[4];
    int balloon;

    void HideBalloon(void);
    void ShowBalloon(void);
};
}

#endif
