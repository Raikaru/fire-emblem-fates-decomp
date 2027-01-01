#ifndef FATES_TITLE_PROC_GAME_OVER_H
#define FATES_TITLE_PROC_GAME_OVER_H

namespace title {
struct ProcGameOver {
    void GameOverPersistent(void);

    void Initialize(void);
    void GameOverTick(void);
    void CreateDirectLoadCheckDialog(void);
    void Finalize(void);
};
}

#endif
