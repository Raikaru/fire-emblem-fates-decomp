#ifndef FATES_MAP_TARGET_H
#define FATES_MAP_TARGET_H

struct Unit;

namespace map {

struct Target {
    struct Data {
        Unit *unit;               // 0x00
        unsigned char index;      // 0x04
        unsigned char x, z;       // 0x05, 0x06
        signed char itemIndex;    // 0x07
        unsigned char itemMask;   // 0x08
        unsigned char unknown09[3];
        void Set(Unit*,unsigned short,int);
        void Set(int,int,unsigned short,int);
    };
    static Target* s_instance;
    Unit *unit;                  // 0x00
    signed char x,z;             // 0x04, 0x05
    unsigned char action;        // 0x06
    unsigned char unknown07;
    Data targets[128];           // 0x08
    int count;                   // 0x608
    unsigned char unknown60C;
    unsigned char pad60D[3];
    const Unit *selectPosition;  // 0x610: selected unit, null for fixed position
    signed char selectX;       // 0x614
    signed char selectY;       // 0x615
    unsigned char pad616[2];
    int unknown618;
    void *extraTargets;          // 0x61C: heap allocation released by Reset
    int unknown620;

    void SetSelectPosition(int x, int y);
    void SetSelectUnit(const Unit*);
    static Target* Get(void);
    static void Finalize(void);
    void Reset(void);
    void EnumerateTransform(void);
};

}  // namespace map

#endif
