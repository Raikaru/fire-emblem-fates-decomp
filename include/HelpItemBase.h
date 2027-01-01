#ifndef FATES_HELPITEMBASE_H
#define FATES_HELPITEMBASE_H

struct HelpItemBase {
    unsigned char pad[4];
    HelpItemBase *next;

    void Draw(int, int, float);
};

#endif
