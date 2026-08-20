#pragma Otime

struct Unit {
    Unit *GetFamilyChild(const Unit *unit) const __attribute__((noinline, used));
};

Unit *Unit::GetFamilyChild(const Unit *unit) const {
    (void)unit;
    return 0;
}
