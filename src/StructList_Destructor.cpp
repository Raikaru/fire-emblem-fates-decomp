extern "C" void *_ZTV10StructList[];

// Retail symbol: StructList::~StructList(void)
extern "C" void _ZN10StructListD1Ev(void *self) {
    *reinterpret_cast<void **>(self) = _ZTV10StructList;
}
