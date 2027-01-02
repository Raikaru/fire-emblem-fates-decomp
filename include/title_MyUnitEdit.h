#ifndef FATES_TITLE_MY_UNIT_EDIT_H
#define FATES_TITLE_MY_UNIT_EDIT_H

struct ProcInst;

namespace title {

// Entry points of the avatar editor, which title::ProcMyUnitEdit runs.
struct MyUnitEdit {
    static void CreateByMyRoom(ProcInst*);

    static void Create(ProcInst*);
};

} // namespace title

#endif
