struct FileBase {
    void Free(void);
};

extern "C" void *_ZTV10StructFile[];
extern void operator delete(void *);

// Retail symbol: StructFile::~StructFile(void)
extern "C" void _ZN10StructFileD0Ev(void *self) {
    *reinterpret_cast<void **>(self) = _ZTV10StructFile;
    reinterpret_cast<FileBase *>(self)->Free();
    operator delete(self);
}
