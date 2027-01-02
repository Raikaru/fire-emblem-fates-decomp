#ifndef FATES_CASTLE_BUILDINGDISPOS_H
#define FATES_CASTLE_BUILDINGDISPOS_H

struct ProcInst;
struct GameHandle;

namespace ObjectManager {
void *Get(const GameHandle &handle);
}

namespace castle {

struct BuildingDispos {
    struct Data {
        unsigned char pad04[0x34];
        void *fieldObject;  // 0x38

        virtual void v0(void);
        virtual void v1(void);
        virtual void v2(void);
        virtual void v3(void);
        virtual void v4(void);
        virtual void v5(void);
        virtual void v6(void);
        virtual void v7(void);
        virtual void v8(void);
        virtual void v9(void);
        virtual void v10(void);
        virtual void v11(void);
        virtual void v12(void);
        virtual void v13(void);
        virtual void v14(void);
        virtual void v15(void);
        virtual void v16(void);
        virtual void v17(void);
        virtual void v18(void);
        virtual void v19(int);
        virtual void v20(void);
        virtual void v21(void);
        virtual void v22(void);

        int GetColsShape(void) const;
        float GetColsRadius(void) const;
        int IsColsReflect(void) const;
        void PreDestroy(void);
        void Visit(ProcInst*, bool);
        void *GetFieldObject(void);
        void *GetFieldObject(void) const __attribute__((noinline,used));
        void Build(void);
    };

    virtual void v0(void);
    virtual void v1(void);
    virtual void v2(void);
    virtual void v3(void);
    virtual void v4(void);
    virtual void v5(void);
    virtual void v6(void);
    virtual void v7(void);
    virtual void v8(void);
    virtual void v9(void);
    virtual void v10(void);
    virtual void v11(void);
    virtual void v12(void);
    virtual void v13(void);
    virtual void v14(void);
    virtual void Build(void);
    virtual void v16(void);
    virtual void v17(void);
    virtual void v18(void);
    virtual void v19(void);
    virtual void v20(void);
    virtual void v21(void);
    virtual void v22(void);
};

}  // namespace castle

#endif
