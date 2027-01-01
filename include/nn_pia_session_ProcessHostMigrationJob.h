#ifndef FATES_NN_PIA_SESSION_PROCESS_HOST_MIGRATION_JOB_H
#define FATES_NN_PIA_SESSION_PROCESS_HOST_MIGRATION_JOB_H

namespace nn {
namespace pia {
namespace session {
struct ProcessHostMigrationJob {
    int IsFatalErrorOccur(void);
    int CheckWhetherReselectNewHost(void);
    int IsCompletedUpdateSessionHost(void);
    int CheckWhetherSendMigrationFinish(void);
};
}
}
}

#endif
