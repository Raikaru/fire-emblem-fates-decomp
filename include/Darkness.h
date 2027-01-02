#ifndef FATES_DARKNESS_H
#define FATES_DARKNESS_H

namespace prim {
namespace Target {
enum Type { TYPE_0 = 0, TYPE_1 = 1 };
}
void SetTarget(Target::Type);
}

// Dims the picture behind a menu.
struct Darkness {
    static void Start(prim::Target::Type target, int priority);
    static void Stop(prim::Target::Type target);
};

#endif
