#include "AssetTallType.h"

float AssetTallType::GetHeightOffset() const {
    float offset = 4.5f;
    switch (type) {
    case 1:
    case 2:
        break;
    case 3: offset = 9.5f; break;
    case 4: offset = 13.5f; break;
    case 5: offset = 25.0f; break;
    case 6: offset = 30.0f; break;
    default: offset = 7.0f; break;
    }
    return offset;
}
