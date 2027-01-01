#ifndef FATES_MOVIE_VIEWER_H
#define FATES_MOVIE_VIEWER_H

struct MovieViewer {
    void Initialize(void);
    void Finalize(void);

    void CreateMovieMenu(void);
    void PlayMovie(void);
    void AfterMovie(void);
};

#endif
