#pragma Otime
struct StructList {
    void Free(int) __attribute__((noinline));
};

extern StructList g_AccessoryStructList;

struct AccessoryData {
    static void Finalize(void) __attribute__((noinline,used));
};

void AccessoryData::Finalize(void) {
    g_AccessoryStructList.Free(0);
}
