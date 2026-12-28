// file: src/main/unsorted/sub_00362B48__0x00362B48.cpp
// The same code as 0x00362BD0, for other callees and data; type and field names are guesses.
#include "types.h"

extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x00362B48 sub_00362B48 set=fpreg
struct Unk_Holder {
    void* target;
    void* Get() { if (target == 0) { sub_0014EA9C(0, 0, 0); } return target; }
};
struct Unk_Row {
    void* item;
    u32 unk_4;
};
struct Unk_Screen {
    u32 unk_0;
    Unk_Holder* holder;
    u8 pad_8[0x14];
    Unk_Row* rows;
    u8 pad_20[8];
    void* unk_28;
};
extern "C" void sub_00139A34(void*, u32, void*);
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
static void Show(Unk_Holder* holder, void* item, void* text, u32 value, u32 kind) {
    void* target = holder->Get();
    sub_00139A34(text, value, target);
    Draw(item, kind, target);
}
extern "C" void sub_00362B48(Unk_Screen* self, u32 row, u32 kind, u32 value) {
    Show(self->holder, self->rows[row].item, self->unk_28, value, kind);
}
