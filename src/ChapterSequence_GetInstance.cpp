namespace ChapterSequence {
namespace {

void *GetInstance(void);

}
}

// Retail: fn_001DA0D8 ChapterSequence::GetInstance(void)
// The chapter-sequence singleton lives in .bss at retail 0x006D86C0;
// GetInstance returns the stored instance pointer (the first word).
namespace ChapterSequence {
namespace {

struct Instance {
    void *value;  // 0x00
};

Instance &g_Instance = *reinterpret_cast<Instance *>(0x006D86C0);

__attribute__((used))
void *GetInstance(void) {
    return g_Instance.value;
}

}
}
