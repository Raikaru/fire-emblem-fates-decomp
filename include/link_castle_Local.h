#ifndef FATES_LINK_CASTLE_LOCAL_H
#define FATES_LINK_CASTLE_LOCAL_H

namespace link {

struct PiaLocalScanUserParam;

struct PiaLocal {
    static void ScanAsync(unsigned char channel, const PiaLocalScanUserParam *param);
};

namespace castle {
struct Local {
    static void StartScan(void);
};
}
}

#endif
