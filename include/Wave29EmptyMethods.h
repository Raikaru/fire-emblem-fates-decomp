#ifndef FATES_WAVE29_EMPTY_METHODS_H
#define FATES_WAVE29_EMPTY_METHODS_H

struct EffectHeap {
    ~EffectHeap(void);
};
struct FaceCallback {
    ~FaceCallback(void);
};
struct FaceCallbackMonotone {
    ~FaceCallbackMonotone(void);
};
struct FaceCallbackMonotoneBody {
    ~FaceCallbackMonotoneBody(void);
};
struct FaceCallbackOption {
    ~FaceCallbackOption(void);
};
struct FaceCallbackOptionMonotone {
    ~FaceCallbackOptionMonotone(void);
};
struct ICamera {
    ~ICamera(void);
};
struct LightSet {
    ~LightSet(void);
};
struct LogLine {
    ~LogLine(void);
};
struct PrimLocusCallback {
    ~PrimLocusCallback(void);
};
namespace UnitIcon {
struct DrawCallback {
    ~DrawCallback(void);
};
struct BatchCallback {
    ~BatchCallback(void);
};
struct BatchDrawInfo {
    BatchDrawInfo(void);
};
}
struct UnitViewerCamera {
    struct ZoomParam {
        ZoomParam(void);
    };
};
namespace util {
struct CarrierUnit {
    ~CarrierUnit(void);
};
struct ColorFaderUnit {
    ~ColorFaderUnit(void);
};
}
namespace nw { namespace math {
struct PLANE {
    PLANE(void);
};
}}
namespace nn { namespace os {
struct LightEvent {
    ~LightEvent(void);
};
struct CriticalSection {
    ~CriticalSection(void);
};
}}
namespace nn { namespace ec { namespace CTR {
struct PreparedTitleInfo {
    PreparedTitleInfo(void);
};
}}}

#endif
