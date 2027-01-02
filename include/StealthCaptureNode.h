#ifndef FATES_STEALTH_CAPTURE_NODE_H
#define FATES_STEALTH_CAPTURE_NODE_H

struct RenderState;

struct StealthCaptureNode {
    void Draw(void);
    void OnUpdate(RenderState&);
    void OnDrawOpa(RenderState&);
    void OnReplace(void);
    void Capture(void);
};

#endif
