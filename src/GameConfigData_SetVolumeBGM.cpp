#pragma Otime
#include "GameConfigData.h"
namespace Sound {
void SetVolumeBGM(unsigned short);
void SetVolumeSE(unsigned short);
void SetVolumeSysSE(unsigned short);
void SetVolumeVoice(unsigned short);
}

void GameConfigData::SetVolumeBGM(unsigned char value) {
    Sound::SetVolumeBGM(volumeBGM = value);
}
