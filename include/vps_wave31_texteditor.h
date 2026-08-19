#ifndef FATES_VPS_WAVE31_TEXTEDITOR_H
#define FATES_VPS_WAVE31_TEXTEDITOR_H

#pragma Otime

extern const wchar_t g_TextEditorText[];
extern signed char g_TextEditorDecide;

struct TextEditor {
    const wchar_t *GetText(void) __attribute__((noinline,used));
    int IsDecide(void) __attribute__((noinline,used));
};

#endif
