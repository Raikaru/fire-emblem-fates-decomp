#ifndef FATES_VPS_WAVE38_CHAPTER_SEQUENCE_H
#define FATES_VPS_WAVE38_CHAPTER_SEQUENCE_H

extern void *g_ChapterSequencePersistent;
extern unsigned int *g_UnitPoolSortState;
extern unsigned char *g_ChapterSequence;

extern void wave38_GameSkipTick(void) __attribute__((noinline));
extern "C" void wave38_ChapterEndImpl(void *, bool) __attribute__((noinline));
extern void wave38_SortieSortStore(void) __attribute__((noinline));
extern void wave38_SortieSortRestore(bool) __attribute__((noinline));

extern "C" void wave38_ProcSequencePersistent(void)
    __attribute__((noinline,used));
extern "C" void wave38_ChapterEndForComplete(void *)
    __attribute__((noinline,used));
extern "C" void wave38_ChapterEndForGameOver(void *)
    __attribute__((noinline,used));
extern "C" void wave38_UnitPoolSortStoreForOpening(void)
    __attribute__((noinline,used));
extern "C" void wave38_UnitPoolSortRestoreForOpening(void)
    __attribute__((noinline,used));
extern "C" unsigned char *wave38_ChapterSequenceGetStatus(void)
    __attribute__((noinline,used));

#endif
