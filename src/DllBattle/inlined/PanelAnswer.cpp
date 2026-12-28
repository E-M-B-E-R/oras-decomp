#include "DllBattle/PanelAnswer.h"

// Functions the module has no copy of: the linker put their one instruction in place of the call and left them
// out (docs/decisions/0012). What shows the calls, in f_DllBattle_00037200, f_DllBattle_00037670 and
// f_DllBattle_000AC4C4: the object is
// loaded to r0 and the result is read from it to r0. The classes and all names are guesses.

// inlined: _ZNK15Unk_AnswerPanel7GetKindEv
u8 Unk_AnswerPanel::GetKind() const {
    return m_kind;
}

// inlined: _ZNK15Unk_AnswerPanel6GetHowEv
u8 Unk_AnswerPanel::GetHow() const {
    return m_how;
}

// inlined: _ZNK14Unk_MoveAnswer7GetDoneEv
s8 Unk_MoveAnswer::GetDone() const {
    return m_done;
}

// inlined: _ZNK14Unk_MoveAnswer7GetKindEv
u8 Unk_MoveAnswer::GetKind() const {
    return m_kind;
}

// inlined: _ZNK14Unk_MoveAnswer8GetWhichEv
u8 Unk_MoveAnswer::GetWhich() const {
    return m_which;
}

// inlined: _ZNK14Unk_MoveAnswer7GetMoreEv
s8 Unk_MoveAnswer::GetMore() const {
    return m_more;
}

// inlined: _ZNK14Unk_MoveAnswer7GetItemEv
s8 Unk_MoveAnswer::GetItem() const {
    return m_item;
}
