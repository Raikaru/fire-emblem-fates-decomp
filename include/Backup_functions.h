#ifndef FATES_BACKUP_FUNCTIONS_H
#define FATES_BACKUP_FUNCTIONS_H

struct ProcInst;

namespace Backup {

void CommitAsync(void);
bool IsAsyncWait(void);
void CreateErrorProcess(ProcInst*);
void CreateReadCheckProcess(ProcInst*);

}  // namespace Backup

#endif
