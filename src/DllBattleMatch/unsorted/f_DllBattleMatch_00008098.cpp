// file: src/main/unsorted/f_DllBattleMatch_00008098__DllBattleMatch_0x00008098.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Entry {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4;
};
struct Unk_Save {
    u8 pad_0[0x1fde0];
    u32 unk_1FDE0;
};
struct Unk_SaveOwner {
    Unk_Save* unk_0;
};
struct Unk_Game {
    u8 pad_0[0x1c];
    Unk_SaveOwner* unk_1C;
};

//! DllBattleMatch:0x00008098 f_DllBattleMatch_00008098 set=fpreg
struct Unk_Sync {
    u8 pad_0[4];
    Unk_Game* unk_4;
    u8 pad_8[0x58];
    u8 unk_60;
    u8 pad_61[0x1b];
    void* unk_7C;
    u8 pad_80[0xc];
    u32 unk_8C;
};
extern "C" u32 f_DllBattleMatch_00000894(void* record, u32 a1, u32 a2);
extern "C" Unk_Game* f_DllBattleMatch_0000080C();
extern "C" void f_DllBattleMatch_0000089C(void* record);
extern "C" void f_DllBattleMatch_000008A4(void* manager);
extern "C" void f_DllBattleMatch_00008098(Unk_Sync* self, u32, u32 count, const Unk_Entry* entries) {
    self->unk_8C = count;
    if (count != 0) {
        void* record = &self->unk_4->unk_1C->unk_0->unk_1FDE0;
        for (u8 i = 0; i < count; i++) {
            if (f_DllBattleMatch_00000894(record, entries[i].unk_0, entries[i].unk_2) == 0) {
                self->unk_8C--;
            }
        }
    }
    f_DllBattleMatch_0000089C(&f_DllBattleMatch_0000080C()->unk_1C->unk_0->unk_1FDE0);
    f_DllBattleMatch_000008A4(self->unk_7C);
    self->unk_60 = 1;
}
