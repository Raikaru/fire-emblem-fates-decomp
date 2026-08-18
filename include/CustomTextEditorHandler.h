#ifndef FATES_CUSTOM_TEXT_EDITOR_HANDLER_H
#define FATES_CUSTOM_TEXT_EDITOR_HANDLER_H

namespace CustomTextEditorDefine {
struct Format;
}

// Retail custom text editor storage: GetText returns the address of the
// global text buffer (retail 0x0072E4E8) and IsDecide reads the global
// decide flag (retail 0x006D81D8) as a signed byte.
extern char g_pCustomTextEditorText[];
extern signed char g_CustomTextEditorDecide;

struct CustomTextEditorHandler {
    const char* text;
    unsigned char state;

    const char* GetText(void) const;
    int IsDecide(void) const;
    void Create(CustomTextEditorDefine::Format& format, void* proc);
};

#endif
