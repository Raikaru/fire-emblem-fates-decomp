#pragma Otime
#include "GameConfigData.h"
namespace Sound {
void SetVolumeBGM(unsigned short);
void SetVolumeSE(unsigned short);
void SetVolumeSysSE(unsigned short);
void SetVolumeVoice(unsigned short);
}

void GameConfigData::SetVolumeSysSE(unsigned char value) {
    Sound::SetVolumeSysSE(volumeSysSE = value);
}
