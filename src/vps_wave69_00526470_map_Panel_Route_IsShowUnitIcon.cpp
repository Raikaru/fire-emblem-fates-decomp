#pragma Otime
// map::Panel::Route::IsShowUnitIcon(void) const
namespace map { namespace Panel {
struct VertexBuffer {
    int GetSize(void) const __attribute__((noinline));
};
struct UnitIcon {
    int GetAnime(void) const __attribute__((noinline));
};
struct UnitInfo {
    unsigned char pad[8];
    UnitIcon *icon;
};
struct Route {
    VertexBuffer *buffer;
    unsigned char pad[4];
    UnitInfo *unitInfo;
    bool IsShowUnitIcon(void) const __attribute__((noinline,used));
};

bool Route::IsShowUnitIcon(void) const {
    return buffer->GetSize() && unitInfo->icon->GetAnime();
}
}}
