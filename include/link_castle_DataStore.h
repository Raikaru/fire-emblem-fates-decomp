#ifndef FATES_LINK_CASTLE_DATASTORE_H
#define FATES_LINK_CASTLE_DATASTORE_H

struct ProcInst;

namespace link {
namespace castle {

struct DataStore {
    static void Initialize(void);
    static bool IsFailure(void);
    static void ConnectAP(ProcInst*);
    static void Login(ProcInst*);
    static void ShowError(ProcInst*);
    static void Finalize(void);
};

}  // namespace castle
}  // namespace link

#endif
