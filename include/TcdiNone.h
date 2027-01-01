#ifndef FATES_TCDI_NONE_H
#define FATES_TCDI_NONE_H

class ProcTalkManager;

class TcdiNone {
public:
    const wchar_t *Skip(const wchar_t*);
    int Dispose(const wchar_t*, ProcTalkManager*);
};

#endif
