#pragma Otime
struct EffectData {
    float pad[15];
    float bboxX;
    float bboxY;
    float bboxZ;
    bool HasBBox(void) const __attribute__((noinline, used));
};
bool EffectData::HasBBox(void) const {
    return bboxX + bboxY + bboxZ > 0.0f;
}
