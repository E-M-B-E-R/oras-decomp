// file: src/main/unsorted/f_DllGts_0000A88C__DllGts_0x0000A88C.cpp
#include "types.h"
// Shows the text and the icons of an input view and sets the flag at 0x8C. All names are guesses.
struct Unk_InputView {
    u8 pad_0[0x58];
    u32 unk_58;
    void* unk_5C;
    u8 pad_60[0x2C];
    u8 unk_8C;
    u8 pad_8D[0xF];
    void* unk_9C;
    void* unk_A0;
    void* unk_A4;
    u8 pad_A8[0xBC];
    void* unk_164;
};
extern "C" {
void f_DllGts_000007C4(void*, u32, u32);
u32 f_DllGts_000007CC(Unk_InputView*);
void f_DllGts_000007D4(void*, u32);
void f_DllGts_00000914(void*, u32);
void f_DllGts_000007DC(void*, u32);
void f_DllGts_0000091C(void*, u32, u32);
}
//! DllGts:0x0000A88C f_DllGts_0000A88C
extern "C" void f_DllGts_0000A88C(Unk_InputView* self) {
    f_DllGts_000007C4(self->unk_5C, self->unk_58, 0);
    f_DllGts_000007D4(self->unk_A0, f_DllGts_000007CC(self));
    f_DllGts_00000914(self->unk_A4, f_DllGts_000007CC(self));
    f_DllGts_000007C4(self->unk_5C, self->unk_58, 2);
    f_DllGts_000007C4(self->unk_5C, self->unk_58, 1);
    if (self->unk_9C != 0) {
        f_DllGts_000007DC(self->unk_9C, 1);
    }
    f_DllGts_0000091C(self->unk_164, self->unk_58, 1);
    self->unk_8C = 1;
}
