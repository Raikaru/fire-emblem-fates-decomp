struct Unit;

namespace map {
namespace {
struct ItemMenuSend {
    unsigned char pad[0x2e4];
    Unit* unit;

    Unit* GetUnit(void);
};
}
}

namespace map {
namespace {

__attribute__((used))
Unit* ItemMenuSend::GetUnit(void) {
    return unit;
}

}
}
