namespace nw {
namespace snd {
namespace internal {
struct FsFileStream {
    int CanSeek(void) const;
};
}
}
}

int nw::snd::internal::FsFileStream::CanSeek(void) const {
    return 1;
}
