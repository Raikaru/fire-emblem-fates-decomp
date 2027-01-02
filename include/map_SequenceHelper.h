#ifndef FATES_MAP_SEQUENCEHELPER_H
#define FATES_MAP_SEQUENCEHELPER_H

struct ProcInst;
struct Unit;

namespace map {
namespace SequenceHelper {

void SetCameraFirst(ProcInst*);
void HpDamage(ProcInst*, Unit*, int, bool, bool);
void HpHeal(ProcInst*, Unit*, int, bool, bool);

}  // namespace SequenceHelper
}  // namespace map

#endif
