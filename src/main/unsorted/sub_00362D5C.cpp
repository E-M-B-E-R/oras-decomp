// file: src/main/unsorted/sub_00362D5C__0x00362D5C.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! 0x00362D5C sub_00362D5C set=fpreg
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Holder {
    u32 unk_0;
    void* target;
    void* Get() { if (target == 0) { sub_0014EA9C(0, 0, 0); } return target; }
};
struct Unk_Row { void* item; u32 unk_4; };
struct Unk_Screen {
    u32 unk_0;
    Unk_Holder* holder;
    u8 pad_8[0x14];
    Unk_Row* rows;
    u8 pad_20[0x10];
    void* unk_30;
};
extern "C" void sub_0013D2D8(void*, void*, u32);
extern "C" void* sub_004C8CE0(void*, u32);
extern "C" void sub_004195F4(void*, void*, s32);
static inline void Draw(void* item, u32 kind, void* target) {
    void* found = sub_004C8CE0(item, kind);
    if (found != 0) {
        sub_004195F4(found, target, -1);
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
extern "C" void sub_00362D5C(Unk_Screen* self, u32 row, u32 kind, u32 value) {
    void* target = self->holder->Get();
    sub_0013D2D8(self->unk_30, target, value);
    Draw(self->rows[row].item, kind, target);
}
