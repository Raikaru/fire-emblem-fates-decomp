#pragma Otime
// nw::snd::internal::StreamSoundFile::InfoBlockBody::GetTrackInfoTable
namespace nw {
namespace snd {
namespace internal {

struct StreamSoundFile {
    struct InfoBlockBody {
        unsigned char pad[8];
        unsigned short type;
        unsigned char pad2[2];
        unsigned int offset;

        const void *GetTrackInfoTable(void) const __attribute__((noinline,used));
    };
};

const void *StreamSoundFile::InfoBlockBody::GetTrackInfoTable(void) const {
    if ((this->type - 0x100) != 1)
        return 0;
    return reinterpret_cast<const unsigned char *>(this) + this->offset;
}

}
}
}
