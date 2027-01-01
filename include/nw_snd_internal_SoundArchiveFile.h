#ifndef FATES_NW_SND_INTERNAL_SOUNDARCHIVEFILE_H
#define FATES_NW_SND_INTERNAL_SOUNDARCHIVEFILE_H

namespace nw {
namespace snd {
namespace internal {

struct SoundArchiveFile {
    struct InfoBlockBody {
        char unused0[0xc];
        unsigned int soundGroupInfoReferenceTable;
        char unused10[0xc];
        unsigned int waveArchiveInfoReferenceTable;
        char unused20[0xc];
        unsigned int playerInfoReferenceTable;
        char unused30[4];
        unsigned int fileInfoReferenceTable;
        char unused38[4];
        unsigned int soundArchivePlayerInfo;

        const void *GetFileInfoReferenceTable(void) const;
        const void *GetSoundArchivePlayerInfo(void) const;
        const void *GetPlayerInfoReferenceTable(void) const;
        const void *GetSoundGroupInfoReferenceTable(void) const;
        const void *GetWaveArchiveInfoReferenceTable(void) const;
    };
    struct StreamSoundInfo {
        char unused0[0x14];
        unsigned int sendValue;
        const void *GetSendValue(void) const;
    };
    struct SoundInfo {
        char unused0[0x10];
        unsigned int waveSoundInfo;
        const void *GetWaveSoundInfo(void) const;
        const void *GetStreamSoundInfo(void) const;
        const void *GetSequenceSoundInfo(void) const;
        const void *GetStreamSoundInfoLegacy(void) const;
    };
};

}  // namespace internal
}  // namespace snd
}  // namespace nw

#endif
