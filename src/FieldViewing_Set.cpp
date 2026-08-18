#include "FieldViewing.h"

// Global flag at retail address 0x006BE3C0: whether the field is being
// viewed from a sub-menu (event / class-change / battle resumes).
extern unsigned char g_FieldViewing;

void FieldViewing::Set(FieldViewing::Type type) {
    g_FieldViewing = (unsigned char)type;
}
