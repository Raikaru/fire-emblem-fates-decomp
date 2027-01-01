#pragma Otime
struct MapRange {
    int value0;
    int value4;
    int value8;
    int valuec;
    void Reset(const MapRange &value) __attribute__((noinline,used));
};
void MapRange::Reset(const MapRange &value) {
    value0 = value.value0;
    value4 = value.value4;
    value8 = value.value8;
    valuec = value.valuec;
}
