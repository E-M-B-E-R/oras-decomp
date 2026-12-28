// file: src/main/unsorted/f_DllGameSync_00002BE4__DllGameSync_0x00002BE4.cpp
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

//! DllGameSync:0x00002BE4 f_DllGameSync_00002BE4 set=fpreg
struct Unk_Sync {
    u8 pad_0[0x104];
    u8 unk_104;
    u8 pad_105[3];
    u32 unk_108;
    u8 pad_10C[8];
    void* unk_114;
};
extern "C" u32 f_DllGameSync_00000358(void* record, u32 a1, u32 a2);
extern "C" Unk_Game* f_DllGameSync_00000238();
extern "C" void f_DllGameSync_00000360(void* record);
extern "C" void f_DllGameSync_00000368(void* manager);
extern "C" void f_DllGameSync_00002BE4(Unk_Sync* self, u32, u32 count, const Unk_Entry* entries) {
    self->unk_108 = count;
    if (count != 0) {
        void* record = &f_DllGameSync_00000238()->unk_1C->unk_0->unk_1FDE0;
        for (u8 i = 0; i < count; i++) {
            if (f_DllGameSync_00000358(record, entries[i].unk_0, entries[i].unk_2) == 0) {
                self->unk_108--;
            }
        }
    }
    f_DllGameSync_00000360(&f_DllGameSync_00000238()->unk_1C->unk_0->unk_1FDE0);
    f_DllGameSync_00000368(self->unk_114);
    self->unk_104 = 1;
}
