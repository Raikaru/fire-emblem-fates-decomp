#ifndef FATES_OBJECT_MANAGER_H
#define FATES_OBJECT_MANAGER_H

struct GameHandle;

namespace ObjectManager {
void* Get(const GameHandle& handle);
}

#endif
