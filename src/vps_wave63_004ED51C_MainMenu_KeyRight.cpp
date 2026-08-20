#pragma Otime

struct BasicMenu {
    void KeyRight(bool) __attribute__((noinline));
};

struct MainMenu : BasicMenu {
    unsigned char pad[0x9c];
    void *value9c;
    void KeyRight(bool) __attribute__((noinline,used));
};

void MainMenu::KeyRight(bool value) {
    if (value9c)
        BasicMenu::KeyRight(value);
}
