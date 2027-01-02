#ifndef FATES_BASIC_MENU_H
#define FATES_BASIC_MENU_H

#include "ProcInst.h"

struct BasicMenuItem;
struct BasicMenuPosition;

// Scrolling list menu, the base of every menu in the game. Offsets and starting
// values come from the constructor (0x004FB94C), the virtual order from the
// vtable at 0x00695830. Names describe observed use; unkXX members are proven
// to exist, but their meaning is not known yet.
struct BasicMenu : ProcInst {
    enum {
        FLAG_ROW_MAJOR = 0x1,             // items run left to right, then down
        FLAG_FADE_IN = 0x4,
        FLAG_NO_BACK_CURSOR = 0x80,
        FLAG_NO_INPUT = 0x100,
        FLAG_SKIP_INPUT = 0x800,          // cleared at the end of each frame
        FLAG_OPENING = 0x80000,           // openRate is still rising
        FLAG_CLOSING = 0x100000,
        FLAG_DARKNESS_REQUEST = 0x400000,
        FLAG_DARKNESS = 0x800000,
        FLAG_HIDDEN = 0x1000000,
        FLAG_IN_PARENT = 0x4000000,       // counted in parentMenu->childMenuNum
        FLAG_CLOSING_IN_PARENT = 0x8000000,
        FLAG_REBUILD_INSTANT = 0x10000000
    };

    BasicMenu *parentMenu;       // 0x030
    BasicMenuItem **items;       // 0x034: items shown by this build
    int itemNum;                 // 0x038
    BasicMenuItem **allItems;    // 0x03C: list passed to Create
    int allItemNum;              // 0x040
    int customCall;              // 0x044: default result of the key handlers
    int childMenuNum;            // 0x048: input is ignored while positive
    int closingChildNum;         // 0x04C
    unsigned int menuFlags;      // 0x050
    int priority;                // 0x054
    int x;                       // 0x058: negative until PoseXY places it
    int y;                       // 0x05C
    int right;                   // 0x060: align to this edge; negative = center
    int bottom;                  // 0x064
    int w;                       // 0x068: negative until PoseW
    int h;                       // 0x06C: negative until PoseH
    int rowNum;                  // 0x070
    int columnNum;               // 0x074
    int viewRowNum;              // 0x078
    int viewColumnNum;           // 0x07C
    int unk80[5];                // 0x080
    int font;                    // 0x094: Font::Type
    wchar_t *text;               // 0x098: owned copy made by SetText
    int select;                  // 0x09C: index into items
    int scroll;                  // 0x0A0: first visible row
    int column;                  // 0x0A4
    int row;                     // 0x0A8: relative to scroll
    int keepLine;                // 0x0AC: column or row kept while moving
    int prevSelect;              // 0x0B0
    int prevScroll;              // 0x0B4
    float openRate;              // 0x0B8: 1 when fully open
    int brightness;              // 0x0BC
    int openFrame;               // 0x0C0
    int openFrameMax;            // 0x0C4
    int marginW;                 // 0x0C8
    int marginH;                 // 0x0CC
    int columnGap;               // 0x0D0
    int rowGap;                  // 0x0D4
    int minW;                    // 0x0D8
    int textH;                   // 0x0DC
    int scrollBarW;              // 0x0E0
    int scrollBarMarginW;        // 0x0E4
    int unkE8[3];                // 0x0E8: scroll bar offsets
    int scrollY;                 // 0x0F4: animated by ScrollTick
    int scrollStartY;            // 0x0F8
    int scrollFrame;             // 0x0FC
    int scrollFrameMax;          // 0x100
    unsigned char scrollFar;     // 0x104: more than one item height
    unsigned char pad105[3];
    int cursorX;                 // 0x108
    int cursorY;                 // 0x10C
    int cursorStartX;            // 0x110
    int cursorStartY;            // 0x114
    int cursorFrame;             // 0x118
    int cursorFrameMax;          // 0x11C
    int unk120;                  // 0x120
    unsigned char target;        // 0x124: prim::Target::Type
    unsigned char pad125[3];
    float parallax;              // 0x128
    int fadeTime;                // 0x12C
    unsigned int fadeTargets;    // 0x130: one bit per Fade::Target

    BasicMenu(void);
    virtual ~BasicMenu(void);
    virtual void Tick(void);
    virtual void Persistent(void);
    virtual int BuildFont(void);
    virtual int BuildScrollBarW(void);
    virtual int BuildScrollBarMarginW(void);
    virtual void Pose(void);
    virtual void PoseW(void);
    virtual void PoseH(void);
    virtual void PoseXY(void);
    virtual void PoseItem(void);
    virtual void PoseUpdateItem(void);
    virtual void Slot38(void);   // empty in retail: unused, removed by armlink
    virtual void RebuildInstant(bool, bool);
    virtual int IsSystemCall(void);
    virtual void KeyUp(bool);
    virtual void KeyDown(bool);
    virtual void KeyLeft(bool);
    virtual void KeyRight(bool);
    virtual void MoveUp(bool);
    virtual void MoveDown(bool);
    virtual void PageUp(bool);
    virtual void PageDown(bool);
    virtual int SystemCall(void);
    virtual int KeyCall(void);
    virtual int ACall(void);
    virtual int BCall(void);
    virtual int XCall(void);
    virtual int YCall(void);
    virtual int LCall(void);
    virtual int RCall(void);
    virtual int StartCall(void);
    virtual int CustomCall(void);
    virtual int Customized(void);
    virtual void Close(void);
    virtual void AfterBuild(void);
    virtual void BeforeTick(void);
    virtual void Activate(void);
    virtual void ScrollTick(void);
    virtual void GetCursorMovedPosition(int select, int *x, int *y);
    virtual void BrightnessTick(void);
    virtual void Draw(void);
    virtual void DrawWindow(void);
    virtual void DrawWindowDirect(int x, int y, int w, int h);
    virtual void DrawText(void);
    virtual void DrawTextDirect(int x, int y);
    virtual void DrawBackCursor(void);
    virtual void DrawBackCursorDirect(int x, int y, int w, int h);
    virtual void DrawFrontCursor(void);
    virtual void DrawFrontCursorDirect(int x, int y, int h);
    virtual void DrawScrollBar(void);
    virtual void DrawScrollBarDirect(float, float, float, float, float, float);
    virtual bool IsInactiveDraw(void);
    virtual void SEDecide(void);
    virtual void SEDecide2(void);
    virtual void SECancel(void);
    virtual void SECancel2(void);
    virtual void SEMiss(void);
    virtual void SECursor(void);
    virtual void WindowOpen(void);
    virtual void WindowClose(void);

    void SetVisible(bool visible);
    void SetText(const wchar_t *value);
    int GetSelectFromDetail(int scroll, int column, int row) const;
    void SetSelectFromDetail(int scroll, int column, int row, unsigned int key);
    void SetSelectFromPosition(const BasicMenuPosition *position, unsigned int key);
    using ProcInst::Create;
    BasicMenu *Create(BasicMenuItem **items);

    void CursorInstant();
    void Build(void);
    void DarknessStart(void);
    void FadeIn(void);
    bool IsFadeWait(void);
    void TickImpl(void);
    void DarknessStop(void);
    void FadeOut(void);
};

#endif
