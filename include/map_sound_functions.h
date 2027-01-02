#ifndef FATES_MAP_SOUND_FUNCTIONS_H
#define FATES_MAP_SOUND_FUNCTIONS_H

struct ProcInst;

namespace map {
namespace sound {

void OnMapStart(void);
void OnMapEnd(void);
void BeginVoiceCallback(void);
void ClearVoiceCallback(void);
void OnBattleTalkEnd(ProcInst*);
void OnFadeInMap(void);

}  // namespace sound
}  // namespace map

#endif
