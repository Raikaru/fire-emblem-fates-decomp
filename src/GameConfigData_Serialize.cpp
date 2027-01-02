#pragma Otime
#include "GameConfigData.h"
#include "Stream.h"

void GameConfigData::Serialize(Stream *stream) const {
    stream->WriteByte(1);
    stream->WriteLong(flags);
    stream->WriteByte(option08);
    stream->WriteByte(distance);
    stream->WriteByte(availableDistances);
    stream->WriteByte(option0B);
    stream->WriteByte(speed);
    stream->WriteByte(option0D);
    stream->WriteByte(dangerPanel);
    stream->WriteByte(option0F);
    stream->WriteByte(volumeBGM);
    stream->WriteByte(volumeSE);
    stream->WriteByte(volumeSysSE);
    stream->WriteByte(volumeVoice);
    stream->WriteByte(encounterBGM);
    stream->WriteByte(option15);
    stream->WriteByte(option16);
}
