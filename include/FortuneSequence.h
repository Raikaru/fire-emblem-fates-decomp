#ifndef FATES_FORTUNE_SEQUENCE_H
#define FATES_FORTUNE_SEQUENCE_H
struct ProcInst;
struct FortuneSequence {
    enum FORTUNE_MODE { New = 0, Old = 1 };
    static void Create(ProcInst*,FORTUNE_MODE,int);
};
#endif
