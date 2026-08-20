#pragma Otime
// map::Image::Unit::GetUnit(int,int) const
struct Unit;
namespace UnitPool {
Unit *Get(int index) __attribute__((noinline));
}

namespace map {
struct Image {
    struct Unit {
        unsigned char values[0x400];
        ::Unit *GetUnit(int x, int y) const __attribute__((noinline,used));
    };
};

::Unit *Image::Unit::GetUnit(int x, int y) const {
    unsigned int index = static_cast<unsigned int>(x | (y << 5));
    const unsigned char *base = reinterpret_cast<const unsigned char *>(index);
    return UnitPool::Get(base[reinterpret_cast<unsigned int>(this)]);
}
}
