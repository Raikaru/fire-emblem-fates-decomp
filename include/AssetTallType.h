#ifndef FATES_ASSET_TALL_TYPE_H
#define FATES_ASSET_TALL_TYPE_H
struct AssetTallType {
    unsigned char type;
    unsigned char unknown01[3];
    float GetHeightOffset() const;
};
#endif
