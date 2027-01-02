#pragma Otime
#include "GameConfigData.h"
#include "Stream.h"
#include "SoundPrivate.h"
#include "GameUserGlobalData.h"
namespace Sound {
void SetVolumeBGM(unsigned short);
void SetVolumeSE(unsigned short);
void SetVolumeSysSE(unsigned short);
void SetVolumeVoice(unsigned short);
}

void GameConfigData::Deserialize(Stream *stream) {
    int version = stream->ReadByte();
    flags = stream->ReadLong();
    option08 = stream->ReadByte();
    distance = stream->ReadByte();
    availableDistances = stream->ReadByte();
    option0B = stream->ReadByte();
    speed = stream->ReadByte();
    if (version < 1) stream->ReadByte();
    option0D = stream->ReadByte();
    dangerPanel = stream->ReadByte();
    option0F = stream->ReadByte();
    volumeBGM = stream->ReadByte();
    Sound::SetVolumeBGM(volumeBGM);
    volumeSE = stream->ReadByte();
    Sound::SetVolumeSE(volumeSE);
    volumeSysSE = stream->ReadByte();
    Sound::SetVolumeSysSE(volumeSysSE);
    volumeVoice = stream->ReadByte();
    Sound::SetVolumeVoice(volumeVoice);
    encounterBGM = stream->ReadByte();
    g_SoundPrivate->OnPlugHeadphoneChange();
    option15 = stream->ReadByte();
    option16 = stream->ReadByte();
    unsigned int enabled = flags & 0x10000;
    if (enabled) enabled = 1;
    GameUserGlobalData::ShowMovieSubtitle(enabled);
}
