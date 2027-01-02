#ifndef FATES_TEXT_EDITOR_H
#define FATES_TEXT_EDITOR_H

#pragma Otime

struct ProcInst;
extern const wchar_t g_TextEditorText[];
extern signed char g_TextEditorDecide;

struct TextEditor {
    struct Checker { enum Type { Type2 = 2 }; };
    static const wchar_t *GetText(void) __attribute__((noinline,used));
    static int IsDecide(void) __attribute__((noinline,used));
    static void Create(ProcInst*,int,int,const wchar_t*,Checker::Type,int,int,int);
};

#endif
