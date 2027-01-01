struct FixedCamera {
    FixedCamera(void);
    virtual ~FixedCamera(void);
};

struct SideCamera : FixedCamera {
    SideCamera(void) __attribute__((noinline,used));
    virtual ~SideCamera(void);
};

// Retail symbol: SideCamera::SideCamera(void)
SideCamera::SideCamera(void) {}
