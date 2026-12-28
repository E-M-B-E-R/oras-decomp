// file: src/main/unsorted/f_DllUSAreaBridge_00000C78__DllUSAreaBridge_0x00000C78.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllUSAreaBridge:0x00000C78 f_DllUSAreaBridge_00000C78
struct Unk_Vec3 {
    f32 x, y, z;
};
struct Unk_Player {
    u8 pad_0[0xc];
    void* unk_C;
};
struct Unk_Bridge {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8(u32 a1);

    void* unk_4;
    u32 unk_8;
    Unk_Vec3 unk_C;
};
extern "C" Unk_Player* f_DllUSAreaBridge_000001F0(void* field);
extern "C" void f_DllUSAreaBridge_000001F8(void* model, Unk_Vec3* out);
static inline s32 Whole(f32 at) { return static_cast<s32>(at); }
static inline s32 Cell(f32 at) {
    s32 whole = Whole(at);
    return whole / 18;
}
struct Unk_Cell {
    s32 x, z;
    Unk_Cell(const Unk_Vec3& at) : x(Cell(at.x)), z(Cell(at.z)) {}
};
extern "C" void f_DllUSAreaBridge_00000C78(Unk_Bridge* self) {
    Unk_Vec3 position;
    f_DllUSAreaBridge_000001F8(f_DllUSAreaBridge_000001F0(self->unk_4)->unk_C, &position);
    Unk_Cell cells[2] = {Unk_Cell(self->unk_C), Unk_Cell(position)};
    if (cells[1].x != cells[0].x || cells[1].z != cells[0].z) {
        self->Vf8(0);
    }
    self->unk_C = position;
}
