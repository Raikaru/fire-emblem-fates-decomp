#ifndef FATES_WAVE58_NULL_METHODS_H
#define FATES_WAVE58_NULL_METHODS_H

enum PicaDataVertexAttrType {};
enum PicaDataTexEnvSrc {};
enum PicaDataTexEnvOperand {};

namespace nn {
namespace os {
struct Thread {
    struct TypeInfo {
        template <typename T>
        static void Destroy(void*) __attribute__((noinline,used));
    };
};
}
namespace applet {
namespace CTR {
struct AppletDisplayInfo {
    struct __C1 {
        __C1(void) __attribute__((noinline,used));
    };
};
struct CaptureBufferInfo {
    struct __C1 {
        __C1(void) __attribute__((noinline,used));
    };
};
}
}
namespace util {
template <typename T>
struct SizedEnum1 {
    SizedEnum1(void) __attribute__((noinline,used));
};
}
}

#endif
