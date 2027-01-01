struct FileBase {
    void Free(void);
};

extern "C" void *_ZTV10StructNode[];
extern void operator delete(void *);

// Retail symbol: StructNode::~StructNode(void)
extern "C" void _ZN10StructNodeD0Ev(void *self) {
    *reinterpret_cast<void **>(self) = _ZTV10StructNode;
    reinterpret_cast<FileBase *>(self)->Free();
    operator delete(self);
}
