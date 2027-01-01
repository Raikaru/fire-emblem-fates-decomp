#pragma Otime
namespace versus {
namespace TopMenu {
namespace anonymous_namespace {
struct TopMenu {
    void BeforeTick(void) __attribute__((noinline, used));
};
// Retail symbol: versus::TopMenu::anonymous_namespace::TopMenu::BeforeTick(void)
void TopMenu::BeforeTick(void) {
    unsigned int value =
        *reinterpret_cast<unsigned int *>(
            reinterpret_cast<char *>(this) + 0x50);
    value &= ~4u;
    *reinterpret_cast<unsigned int *>(
        reinterpret_cast<char *>(this) + 0x50) = value;
}
}
}
}
