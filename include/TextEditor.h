#ifndef FATES_TEXT_EDITOR_H
#define FATES_TEXT_EDITOR_H

#pragma Otime

extern const wchar_t g_TextEditorText[];
extern signed char g_TextEditorDecide;

struct TextEditor {
    const wchar_t *GetText(void) __attribute__((noinline,used));
    int IsDecide(void) __attribute__((noinline,used));
};

#endif
