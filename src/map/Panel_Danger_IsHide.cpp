#pragma Otime
// map::Panel::Danger::IsHide(void) const
namespace map { namespace Panel {
struct VertexBuffer {
    int GetSize(void) const __attribute__((noinline));
};
struct Danger {
    VertexBuffer *buffer;
    bool IsHide(void) const __attribute__((noinline,used));
};

bool Danger::IsHide(void) const {
    return !buffer->GetSize();
}
}}
