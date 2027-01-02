#pragma Otime
#include "GameConfigData.h"
namespace Sound {
void SetVolumeBGM(unsigned short);
void SetVolumeSE(unsigned short);
void SetVolumeSysSE(unsigned short);
void SetVolumeVoice(unsigned short);
}

void GameConfigData::SetVolumeSE(unsigned char value) {
    Sound::SetVolumeSE(volumeSE = value);
}
