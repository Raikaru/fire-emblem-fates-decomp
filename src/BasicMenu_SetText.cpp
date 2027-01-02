#include "BasicMenu.h"
#include "std_nothrow.h"
namespace sut {
unsigned int wcslen(const wchar_t *);
void wcsncpy(wchar_t *, const wchar_t *, unsigned int);
}
void BasicMenu::SetText(const wchar_t *value) {
    if (text) {
        delete[] text;
        text = 0;
    }
    unsigned int length = sut::wcslen(value) + 1;
    text = new (std::nothrow) wchar_t[length];
    sut::wcsncpy(text, value, length);
}
