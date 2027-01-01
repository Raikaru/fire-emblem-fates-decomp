#pragma Otime
struct Unit { unsigned char pad[0x40]; };
struct UnitPoolState {
    Unit *direct;
    unsigned char pad4[4];
};
extern UnitPoolState g_unit_pool;
struct UnitPool {
    static Unit *GetDirect(int index) __attribute__((noinline,used));
};
Unit *UnitPool::GetDirect(int index) {
    return g_unit_pool.direct + index * 5;
}
