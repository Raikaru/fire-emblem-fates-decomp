namespace nw {
namespace snd {
namespace internal {
struct MemoryFileStream {
    int CanSeek(void) const;
};
}
}
}

int nw::snd::internal::MemoryFileStream::CanSeek(void) const {
    return 1;
}
