#ifndef FATES_FIELD_OBJECT_H
#define FATES_FIELD_OBJECT_H

struct Color8 {
    unsigned char value[4];
};

struct FieldObject {
    unsigned char pad[0x8c];
    Color8 color;
    unsigned char pad2[0xa5 - 0x90];
    signed char playingAccess;              // offset 0xa5; -1 while idle
    unsigned char pad3[0xb8 - 0xa6];
    unsigned short flags;

    void SetAlpha(unsigned char);
    void SetColor(const Color8&);
    int IsPlayingAccess(void) const;
};

#endif
