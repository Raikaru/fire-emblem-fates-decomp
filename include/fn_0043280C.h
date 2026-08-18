#ifndef FATES_TITLE_MY_UNIT_EDIT_CREATE_BY_MY_ROOM_H
#define FATES_TITLE_MY_UNIT_EDIT_CREATE_BY_MY_ROOM_H

// Retail symbol: title::MyUnitEdit::CreateByMyRoom(ProcInst*)
//
// CreateByMyRoom is a static shim that forwards to ProcMyUnitEdit::Create
// with CALL_MODE 2: mov r1,#2; b fn_0043AA70. The ProcInst* argument stays
// in r0 (no `this` register is touched).

struct ProcInst;

namespace title {
struct MyUnitEdit {
    enum CALL_MODE {
        CALL_MODE_MyRoom = 2,
    };

    static void Create(ProcInst*, CALL_MODE);

    static void CreateByMyRoom(ProcInst*);
};
}

#endif // FATES_TITLE_MY_UNIT_EDIT_CREATE_BY_MY_ROOM_H
