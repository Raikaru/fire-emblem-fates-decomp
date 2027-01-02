#ifndef FATES_MAP_DEPLOY_H
#define FATES_MAP_DEPLOY_H

struct Unit;

namespace map {

struct Deploy {
    struct MoveImage {
        signed char values[0x400];
        int Get(int x, int y) const;
    };

    unsigned char pad00[0x80c];
    MoveImage *moveImage;        // 0x80c
    unsigned char *unk810;       // 0x810
    unsigned char *unk814;       // 0x814
    unsigned char pad818[4];     // 0x818
    MoveImage moveImage81C;      // 0x81c
    MoveImage moveImageC1C;      // 0xc1c

    void UnitAIMove(const Unit *unit, int power, unsigned int a, unsigned int b);
    void UnitAIMoveXY(const Unit *unit, int x, int y, int power, unsigned int a, unsigned int b);
    void UnitMove(const Unit *unit, int power, unsigned int a, unsigned int b);
    void UnitMoveXY(const Unit *unit, int x, int y, int power, unsigned int a, unsigned int b);
};

extern Deploy *g_pDeploy;

} // namespace map

#endif
