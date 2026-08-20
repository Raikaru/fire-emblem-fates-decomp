#pragma Otime
struct UnitMenuBase {
    virtual void f00(void); virtual void f01(void); virtual void f02(void); virtual void f03(void);
    virtual void f04(void); virtual void f05(void); virtual void f06(void); virtual void f07(void);
    virtual void f08(void); virtual void f09(void); virtual void f10(void); virtual void f11(void);
    virtual void f12(void); virtual void f13(void); virtual void f14(void); virtual void f15(void);
    virtual void f16(void); virtual void f17(void); virtual void f18(void); virtual void f19(void);
    virtual void f20(void); virtual void f21(void); virtual void f22(void); virtual void f23(void);
    virtual void f24(void); virtual void f25(void); virtual void f26(void); virtual void f27(void);
    virtual void f28(void); virtual void f29(void); virtual void f30(void); virtual void f31(void);
    virtual void f32(void); virtual void f33(void); virtual void f34(void); virtual void f35(void);
    virtual void f36(void); virtual void f37(void); virtual void f38(void); virtual void f39(void);
    virtual void f40(void); virtual void f41(void); virtual void f42(void); virtual void f43(void);
    virtual void f44(void); virtual void f45(void); virtual void f46(void); virtual void f47(void);
    virtual void f48(void); virtual void f49(void); virtual void f50(void); virtual void f51(void);
    virtual void f52(void); virtual void f53(void); virtual void f54(void); virtual void f55(void);
    virtual void f56(void); virtual void f57(void); virtual void f58(void); virtual void f59(void);
    virtual void f60(void); virtual void f61(void); virtual void f62(void); virtual void f63(void);
    virtual void f64(void); virtual void f65(void); virtual void f66(void);
};
struct UnitMenu : UnitMenuBase {
    virtual void AfterBuild(void) __attribute__((noinline));
    unsigned char pad9c[0x98];
    unsigned int value9c;
    unsigned char padb0[0x10];
    unsigned int valueb0;
    void Tick(void) __attribute__((noinline,used));
};
void UnitMenu::Tick(void) {
    if (valueb0 != value9c)
        AfterBuild();
}
