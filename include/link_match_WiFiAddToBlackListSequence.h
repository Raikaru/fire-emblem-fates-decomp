#ifndef FATES_LINK_MATCH_WIFIADDTOBLACKLISTSEQUENCE_H
#define FATES_LINK_MATCH_WIFIADDTOBLACKLISTSEQUENCE_H

struct ProcInst;

namespace link {
namespace match {

struct WiFiAddToBlackListSequence {
    static void CreateBind(ProcInst*);
};

}  // namespace match
}  // namespace link

#endif
