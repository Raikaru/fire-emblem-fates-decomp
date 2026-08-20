#pragma Otime
// map::Panel::Deploy::IsHide(void) const
namespace map { namespace Panel {
struct VertexBuffer {
    int GetSize(void) const __attribute__((noinline));
};
struct Deploy {
    VertexBuffer *buffer;
    unsigned char enabled;
    bool IsHide(void) const __attribute__((noinline,used));
};

bool Deploy::IsHide(void) const {
    return !enabled || !buffer->GetSize();
}
}}
