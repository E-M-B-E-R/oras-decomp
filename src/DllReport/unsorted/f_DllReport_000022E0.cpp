// file: src/main/unsorted/f_DllReport_000022E0__DllReport_0x000022E0.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllReport:0x000022E0 f_DllReport_000022E0
struct Unk_Record {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual u8* Vf3();
};
struct Unk_Save {
    u8 pad_0[0x1fde0];
    Unk_Record unk_1FDE0;
};
struct Unk_SaveOwner {
    Unk_Save* unk_0;
};
struct Unk_Game {
    u8 pad_0[0x1c];
    Unk_SaveOwner* unk_1C;
    u8 pad_20[0x38];
    void* unk_58;
};
struct Unk_Report {
    u32 unk_0;
    Unk_Game* unk_4;
    u8 pad_8[0x6c];
    u8 unk_74;
    u8 pad_75[0x33];
    void* unk_A8;
};
extern "C" Unk_Game* f_DllReport_000002F0();
extern "C" void f_DllReport_00000590(void* manager, u32 on);
extern "C" void f_DllReport_00000408(Unk_Record* record, u32 a1);
extern "C" void f_DllReport_00000598(void* a0, u32 a1);
static inline Unk_Record* Record(Unk_Save* save) { return &save->unk_1FDE0; }
extern "C" void f_DllReport_000022E0(Unk_Report* self, u32 on) {
    self->unk_74 = 1;
    Unk_Record* record = Record(f_DllReport_000002F0()->unk_1C->unk_0);
    *record->Vf3() = on;
    f_DllReport_00000590(self->unk_A8, on);
    if (on != 0) {
        f_DllReport_00000408(&self->unk_4->unk_1C->unk_0->unk_1FDE0, 0);
        f_DllReport_00000598(f_DllReport_000002F0()->unk_58, 0xa);
    }
}
