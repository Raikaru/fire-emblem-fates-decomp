// Retail symbol: sortie::skill::CommonMenuItem::OnSelect(void)

namespace sortie {
namespace skill {
namespace {
// Interface object at offset +0xc of CommonMenuItem; its vtable slot +0x108
// (66th virtual; slot 0 = vtable base, ARMCC 4.1 b713 layout) is the OnActive
// handler.
struct MenuInterface {
    virtual void v0(void) = 0;
    virtual void v1(void) = 0;
    virtual void v2(void) = 0;
    virtual void v3(void) = 0;
    virtual void v4(void) = 0;
    virtual void v5(void) = 0;
    virtual void v6(void) = 0;
    virtual void v7(void) = 0;
    virtual void v8(void) = 0;
    virtual void v9(void) = 0;
    virtual void v10(void) = 0;
    virtual void v11(void) = 0;
    virtual void v12(void) = 0;
    virtual void v13(void) = 0;
    virtual void v14(void) = 0;
    virtual void v15(void) = 0;
    virtual void v16(void) = 0;
    virtual void v17(void) = 0;
    virtual void v18(void) = 0;
    virtual void v19(void) = 0;
    virtual void v20(void) = 0;
    virtual void v21(void) = 0;
    virtual void v22(void) = 0;
    virtual void v23(void) = 0;
    virtual void v24(void) = 0;
    virtual void v25(void) = 0;
    virtual void v26(void) = 0;
    virtual void v27(void) = 0;
    virtual void v28(void) = 0;
    virtual void v29(void) = 0;
    virtual void v30(void) = 0;
    virtual void v31(void) = 0;
    virtual void v32(void) = 0;
    virtual void v33(void) = 0;
    virtual void v34(void) = 0;
    virtual void v35(void) = 0;
    virtual void v36(void) = 0;
    virtual void v37(void) = 0;
    virtual void v38(void) = 0;
    virtual void v39(void) = 0;
    virtual void v40(void) = 0;
    virtual void v41(void) = 0;
    virtual void v42(void) = 0;
    virtual void v43(void) = 0;
    virtual void v44(void) = 0;
    virtual void v45(void) = 0;
    virtual void v46(void) = 0;
    virtual void v47(void) = 0;
    virtual void v48(void) = 0;
    virtual void v49(void) = 0;
    virtual void v50(void) = 0;
    virtual void v51(void) = 0;
    virtual void v52(void) = 0;
    virtual void v53(void) = 0;
    virtual void v54(void) = 0;
    virtual void v55(void) = 0;
    virtual void v56(void) = 0;
    virtual void v57(void) = 0;
    virtual void v58(void) = 0;
    virtual void v59(void) = 0;
    virtual void v60(void) = 0;
    virtual void v61(void) = 0;
    virtual void v62(void) = 0;
    virtual void v63(void) = 0;
    virtual void v64(void) = 0;
    virtual void v65(void) = 0;
    virtual void OnActive(void) = 0;
};

struct CommonMenuItem {
    char _0x00[0xc];
    MenuInterface* menu;
    void OnSelect(void);
};
} // namespace
} // namespace skill
} // namespace sortie

// Retail symbol: sortie::skill::CommonMenuItem::OnSelect(void)

namespace sortie {
namespace skill {
namespace {
__attribute__((used))
void CommonMenuItem::OnSelect(void) {
    this->menu->OnActive();
}
} // namespace
} // namespace skill
} // namespace sortie
