namespace ChapterSequence {
extern void *g_ChapterSequenceInstance;
namespace {

// Retail symbol: ChapterSequence::GetInstance(void)
// The singleton pointer is stored at retail 0x006D86C0.
__attribute__((used))
void *GetInstance(void) {
    return g_ChapterSequenceInstance;
}

}
}
