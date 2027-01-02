#ifndef FATES_SINGLETON_H
#define FATES_SINGLETON_H

// Base of the single-instance classes, named in their retail RTTI. It has no
// data of its own and keeps a pointer to the one object.
template <class T>
struct Singleton {
    static T *s_instance;

    Singleton(void) { s_instance = static_cast<T *>(this); }
    ~Singleton(void) { s_instance = 0; }
};

template <class T>
T *Singleton<T>::s_instance;

#endif
