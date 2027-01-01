#pragma Otime
namespace versus {
namespace WiFiMenu {
namespace anonymous_namespace {
struct WiFiMenu {
    void BeforeTick(void) __attribute__((noinline, used));
};
// Retail symbol: versus::WiFiMenu::anonymous_namespace::WiFiMenu::BeforeTick(void)
void WiFiMenu::BeforeTick(void) {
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
