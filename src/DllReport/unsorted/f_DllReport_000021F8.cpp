// file: src/main/unsorted/f_DllReport_000021F8__DllReport_0x000021F8.cpp
#include "types.h"

// Struct names and fields are guesses: only the offsets are the game's.

//! DllReport:0x000021F8 f_DllReport_000021F8 set=fpreg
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
struct Unk_Report {
    u8 pad_0[8];
    Unk_SaveOwner* unk_8;
    u8 pad_C[0x68];
    u8 unk_74;
    u8 pad_75[0x1f];
    u32 unk_94;
    u8 pad_98[0x10];
    void* unk_A8;
};
extern "C" u32 f_DllReport_00000568(void* record, u32 a1, u32 a2);
extern "C" Unk_Game* f_DllReport_000002F0();
extern "C" void f_DllReport_00000570(void* record);
extern "C" void f_DllReport_00000578(void* manager);
extern "C" void f_DllReport_000021F8(Unk_Report* self, u32, u32 count, const Unk_Entry* entries) {
    self->unk_94 = count;
    if (count != 0) {
        void* record = &self->unk_8->unk_0->unk_1FDE0;
        for (u8 i = 0; i < count; i++) {
            if (f_DllReport_00000568(record, entries[i].unk_0, entries[i].unk_2) == 0) {
                self->unk_94--;
            }
        }
    }
    f_DllReport_00000570(&f_DllReport_000002F0()->unk_1C->unk_0->unk_1FDE0);
    f_DllReport_00000578(self->unk_A8);
    self->unk_74 = 1;
}
