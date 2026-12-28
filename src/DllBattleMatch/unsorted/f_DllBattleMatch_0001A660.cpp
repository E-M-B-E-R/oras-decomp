// file: src/main/unsorted/f_DllBattleMatch_0001A660__DllBattleMatch_0x0001A660.cpp
// The same shape as DllBattleMatch:0x0001A37C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllBattleMatch:0x0001A660 f_DllBattleMatch_0001A660
struct Unk_Proc { u8 pad_0[0x38]; u32 m_state; u8 m_done; u8 pad_3D[0xB]; u8 m_code; u8 pad_49; u8 m_next; u8 pad_4B[0xD]; void* m_view; };
extern "C" void f_DllBattleMatch_0000F3B0(void* view, u32 kind);
static bool HasCode(const Unk_Proc* self) { return self->m_code != 0; }
static void SetCode(Unk_Proc* self, u8 code) {
    if (!HasCode(self)) {
        self->m_code = code;
    }
}
extern "C" void f_DllBattleMatch_0001A660(u8* second) {
    Unk_Proc* self = reinterpret_cast<Unk_Proc*>(second - 0x54);
    if (self->m_state == 1) {
        f_DllBattleMatch_0000F3B0(self->m_view, 3);
        self->m_next = 7;
        SetCode(self, 1);
        self->m_done = 1;
    }
}
