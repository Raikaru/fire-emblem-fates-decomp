#pragma Otime

struct BasicMenu {
    void KeyLeft(bool) __attribute__((noinline));
};

struct MainMenu : BasicMenu {
    unsigned char pad[0x9c];
    void *value9c;
    void KeyLeft(bool) __attribute__((noinline,used));
};

void MainMenu::KeyLeft(bool value) {
    if (value9c)
        BasicMenu::KeyLeft(value);
}
