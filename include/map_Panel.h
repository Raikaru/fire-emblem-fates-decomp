#ifndef FATES_MAP_PANEL_H
#define FATES_MAP_PANEL_H

namespace map {

// The coloured tiles drawn over the map. The nested classes are defined in their own headers.
struct Panel {
    struct Danger;
    struct Deploy;
    struct Route;
    struct UnitIcon;
    struct UnitInfo;
    struct VertexBuffer;

    void CreateSortie(void);
    void DeleteSortie(void);
};

extern Panel *g_pPanel;  // 0x006D70A8

}  // namespace map

#endif
