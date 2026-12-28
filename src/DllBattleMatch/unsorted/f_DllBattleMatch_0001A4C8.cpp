// file: src/main/unsorted/f_DllBattleMatch_0001A4C8__DllBattleMatch_0x0001A4C8.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllBattleMatch:0x0001A4C8 f_DllBattleMatch_0001A4C8
struct Unk_Proc { u8 pad_0[0x1C]; u8* m_data; u8 pad_20[0x18]; u32 m_state; u8 m_done; u8 pad_3D[0xB]; u8 m_code; u8 pad_49; u8 m_next; u8 pad_4B[0xD]; void* m_view; };
extern "C" void f_DllBattleMatch_0000F3B0(void* view, u32 kind);
static bool HasCode(const Unk_Proc* self) { return self->m_code != 0; }
static void SetCode(Unk_Proc* self, u8 code) {
    if (!HasCode(self)) {
        self->m_code = code;
    }
}
static void SetData(Unk_Proc* self, u8 value) { self->m_data[1] = value; }
static void SetNext(Unk_Proc* self, u8 next) { self->m_next = next; }
extern "C" void f_DllBattleMatch_0001A4C8(u8* second) {
    Unk_Proc* self = reinterpret_cast<Unk_Proc*>(second - 0x54);
    f_DllBattleMatch_0000F3B0(self->m_view, 15);
    SetNext(self, 7);
    SetData(self, 255);
    SetCode(self, 2);
    self->m_done = 1;
}
