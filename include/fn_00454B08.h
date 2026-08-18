#pragma once

// Retail symbol: castle::BuildingDispos::Data::GetFieldObject(void)
// Tail call to ObjectManager::Get(const GameHandle&) with this+0x38.

struct GameHandle;

namespace castle {
struct BuildingDispos {
    struct Data {
        char _0x00[0x38];
        void* m_fieldObject; // 0x38 (GameHandle)
        void* GetFieldObject(void);
    };
};
}

struct ObjectManager {
    static void* Get(const GameHandle& handle);
};
