// file: src/main/unsorted/f_DllBattleMatch_0000428C__DllBattleMatch_0x0000428C.cpp
// The same shape as DllBattleMatch:0x0000F068 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllBattleMatch:0x0000428C f_DllBattleMatch_0000428C
struct Unk_Child { virtual ~Unk_Child(); };
struct Unk_Owner { u8 pad_0[0x8C]; Unk_Child* m_child; };
extern "C" bool f_DllBattleMatch_000004D4(Unk_Child* child);
extern "C" bool f_DllBattleMatch_0000428C(Unk_Owner* self) {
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
