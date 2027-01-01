namespace link {
namespace castle {
namespace {
struct ProcTransport {
    unsigned char padding[0x50];
    unsigned int frameData;
    void ResetFrame(void);
};
}
}
}

namespace link {
namespace castle {
namespace {

__attribute__((used))
void ProcTransport::ResetFrame(void) {
    this->frameData = 0;
}

}
}
}
