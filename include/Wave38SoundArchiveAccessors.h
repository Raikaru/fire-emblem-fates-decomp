#ifndef FATES_WAVE38_SOUND_ARCHIVE_ACCESSORS_H
#define FATES_WAVE38_SOUND_ARCHIVE_ACCESSORS_H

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
};

}
}
}

#endif
