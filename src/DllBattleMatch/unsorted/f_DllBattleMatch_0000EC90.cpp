// file: src/main/unsorted/f_DllBattleMatch_0000EC90__DllBattleMatch_0x0000EC90.cpp
// The same shape as DllBattleMatch:0x0000E8A4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllBattleMatch:0x0000EC90 f_DllBattleMatch_0000EC90
struct Unk_Panel {
    u8 pad_0[0x5C]; void* checker; u8 pad_60[0x1C]; u32 slots[2]; u32 unk_84; u32 shown;
    void SetOn(bool on) { shown = on ? 1 : 0; }
};
struct Unk_Views {
    u8 pad_0[0xAC]; Unk_Panel* panel; u8 pad_9C[0x14]; u8 open;
    void Close();
};
extern "C" bool f_DllBattleMatch_0000035C(void* checker, u32 slot, u32 param);
extern "C" void f_DllBattleMatch_000001BC(u32, u32, u32);
extern "C" void f_DllBattleMatch_0000032C(Unk_Panel* panel);
inline void Unk_Views::Close() {
    panel->SetOn(false);
    if (open != 1) {
        f_DllBattleMatch_000001BC(0, 0, 0);
    }
    open = 0;
    f_DllBattleMatch_0000032C(panel);
}
extern "C" bool f_DllBattleMatch_0000EC90(Unk_Views* self) {
    Unk_Panel* panel = self->panel;
    if (f_DllBattleMatch_0000035C(panel->checker, 0, panel->slots[0]) &&
        f_DllBattleMatch_0000035C(panel->checker, 1, panel->slots[1])) {
        self->Close();
        return true;
    }
    return false;
}
