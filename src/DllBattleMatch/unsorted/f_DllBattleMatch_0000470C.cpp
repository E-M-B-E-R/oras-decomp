// file: src/main/unsorted/f_DllBattleMatch_0000470C__DllBattleMatch_0x0000470C.cpp
// The same code as DllBattleMatch:0x0000F068, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllBattleMatch:0x0000470C f_DllBattleMatch_0000470C
struct Unk_Child { virtual ~Unk_Child(); };
struct Unk_Owner { u8 pad_0[0x84]; Unk_Child* m_child; };
extern "C" bool f_DllBattleMatch_000004D4(Unk_Child* child);
extern "C" bool f_DllBattleMatch_0000470C(Unk_Owner* self) {
    if (self->m_child != 0) {
        if (!f_DllBattleMatch_000004D4(self->m_child)) {
            return false;
        }
        if (self->m_child != 0) {
            delete self->m_child;
            self->m_child = 0;
        }
    }
    return true;
}
