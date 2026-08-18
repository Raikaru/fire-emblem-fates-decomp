#ifndef FATES_BLOOD_NODE_H
#define FATES_BLOOD_NODE_H

struct RenderState;

struct BloodNode {
    void Draw(void);
    void OnUpdate(RenderState&);
    void OnDrawOpa(RenderState&);
};

#endif
