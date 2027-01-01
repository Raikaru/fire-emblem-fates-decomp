#pragma Otime
// map::Panel::Route::IsHide(void) const
namespace map { namespace Panel {
struct VertexBuffer {
    int GetSize(void) const __attribute__((noinline));
};
struct Route {
    VertexBuffer *buffer;
    bool IsHide(void) const __attribute__((noinline,used));
};

bool Route::IsHide(void) const {
    return !buffer->GetSize();
}
}}
