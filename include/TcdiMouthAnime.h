#ifndef FATES_TCDI_MOUTH_ANIME_H
#define FATES_TCDI_MOUTH_ANIME_H

class ProcTalkManager;

class TcdiMouthAnime {
public:
    const wchar_t *Skip(const wchar_t*);
    int Dispose(const wchar_t*, ProcTalkManager*);
};

#endif
