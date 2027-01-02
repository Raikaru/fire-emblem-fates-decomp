#include "title_ProcMyUnitEdit.h"
#include "Vec3.h"

void title::ProcMyUnitEdit::ReloadFace() {
    face.Free();
    face.LoadByUnitEdit(&edit, FaceData::Type1, false, false, false);
    face.SetDirection(true);
    face.PositionCarrier()->SetPosition(Vec3(-28.0f,0.0f,0.0f),0,util::Curve::Type0);
}
