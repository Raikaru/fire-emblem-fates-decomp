#ifndef FATES_VPS_WAVE18_SORTIE_ACCESSORS_H
#define FATES_VPS_WAVE18_SORTIE_ACCESSORS_H

namespace sortie {
namespace SequenceProperty {

// The sequence-property singleton is a pointer stored at retail 0x006D9064.
// Only the byte used by the recovered accessors is modeled here; the rest of
// the object remains intentionally opaque.
struct State {
    unsigned char pad[0x31];
    signed char jobIntroTrigger;
};

int IsJobIntroTrigger(void) __attribute__((noinline,used));
void SetJobIntroTrigger(void) __attribute__((noinline,used));
void ResetJobIntroTrigger(void) __attribute__((noinline,used));

} // namespace SequenceProperty
} // namespace sortie

#endif
