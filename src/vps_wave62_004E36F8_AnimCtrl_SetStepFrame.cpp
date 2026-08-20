#pragma Otime
struct AnimObj {
    unsigned char pad0[0x2c];
    float step;
    unsigned char pad1[0x2c];
    AnimObj *next;
};
struct AnimCtrl {
    unsigned char pad[0x61];
    unsigned char index;
    void SetStepFrame(float) __attribute__((noinline, used));
};
// AnimCtrl::SetStepFrame(float)
void AnimCtrl::SetStepFrame(float value) {
    unsigned char index = this->index;
    AnimObj *obj = *reinterpret_cast<AnimObj **>(reinterpret_cast<unsigned char *>(this) + (static_cast<unsigned int>(index) << 4) + 0x24);
    while (obj) {
        AnimObj *next = obj->next;
        obj->step = value;
        obj = next;
    }
}
