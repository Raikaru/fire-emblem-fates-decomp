#pragma Otime
struct UnitPoolState {
    unsigned char pad0[4];
    unsigned int *force;
};
extern UnitPoolState g_unit_pool;
struct UnitPool {
    static unsigned int *GetForce(int index) __attribute__((noinline,used));
};
unsigned int *UnitPool::GetForce(int index) {
    return g_unit_pool.force + index * 3;
}
