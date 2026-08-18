#ifndef FATES_CASTLE_BUILDINGDISPOS_H
#define FATES_CASTLE_BUILDINGDISPOS_H

struct ProcInst;

namespace castle {
struct BuildingDispos {
    struct Data {
        int GetColsShape(void) const;
        float GetColsRadius(void) const;
        int IsColsReflect(void) const;
        void PreDestroy(void);
        void Visit(ProcInst*, bool);
    };
};
}

#endif
