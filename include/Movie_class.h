#ifndef FATES_MOVIE_CLASS_H
#define FATES_MOVIE_CLASS_H

struct Movie {
    static void Destroy(void);
    static void *GetProc(void);
    static bool IsPaused(void);
    static void DisablePauseAtEnd(void);
    static void Create(struct ProcInst*,const char*);
};

#endif
