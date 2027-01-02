#ifndef FATES_MAP_IMAGE_H
#define FATES_MAP_IMAGE_H

struct Unit;

namespace map {

// What is on each tile of the map. Tiles are stored in rows of 32.
struct Image {
    template <class T>
    struct Core {
        T values[0x400];

        const T &At(int index) const { return values[index]; }
        T Get(int x, int y) const { return At(x | (y << 5)); }
    };

    struct Unit {
        Core<unsigned char> values;  // UnitPool index, 0 when nobody is there

        ::Unit *GetUnit(int x, int y) const __attribute__((noinline, used));
    };

    struct Danger {
        unsigned char pad000[0x200];
        unsigned int flags;         // 0x200
        unsigned char bits[0x80];   // 0x204: one bit per tile

        void Update(void);
    };

    static Image *s_instance;  // 0x006D73E8

    unsigned char pad000[2];
    unsigned char left;            // 0x002
    unsigned char top;             // 0x003
    unsigned char right;           // 0x004: one past the last column
    unsigned char bottom;          // 0x005: one past the last row
    unsigned char pad006[2];
    bool IsInside(int x,int y) const {
        return left <= x && top <= y && x < right && y < bottom;
    }
    Unit unit;                     // 0x008
    unsigned char pad408[0x400];
    Core<unsigned char> terrain;   // 0x808
    Core<unsigned char> fieldC08;  // 0xC08
    Danger danger;                 // 0x1008
};

}

#endif
