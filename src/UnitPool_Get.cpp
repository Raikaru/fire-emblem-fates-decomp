#pragma Otime
struct Unit { unsigned char pad[0x140]; };
extern Unit *g_unit_pool;
struct UnitPool {
    static Unit *Get(int index) __attribute__((noinline,used));
};
Unit *UnitPool::Get(int index) {
    if (index == 0)
        return 0;
    return &g_unit_pool[index - 1];
}
