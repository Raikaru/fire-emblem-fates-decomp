#ifndef FATES_NW_SND_INTERNAL_SEQUENCESOUND_H
#define FATES_NW_SND_INTERNAL_SEQUENCESOUND_H

namespace nw {
namespace snd {
namespace internal {

struct SequenceSound {
    void OnUpdateParam(void);
    void *GetBasicSoundPlayerHandle(void);
};

}  // namespace internal
}  // namespace snd
}  // namespace nw

#endif
