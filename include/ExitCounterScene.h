#ifndef FATES_EXITCOUNTERSCENE_H
#define FATES_EXITCOUNTERSCENE_H

struct ExitCounterScene {
    virtual void Mount(void);
    virtual void Tick(void);
    virtual void Render(void);
    virtual void Setup(void);
};

#endif
