// file: src/main/unsorted/f_DllUSAreaBridge_00000C20__DllUSAreaBridge_0x00000C20.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllUSAreaBridge:0x00000C20 f_DllUSAreaBridge_00000C20 set=fpreg
struct Unk_System {
    void* unk_0;
    u8 pad_4[8];
    void* unk_C;
};
struct Unk_Field {
    u32 unk_0;
    Unk_System unk_4;
};
extern "C" const u8 data_DllUSAreaBridge_0000301D[];
extern "C" void* f_DllUSAreaBridge_000001A0(u32 size, void* heap);
struct t_DllUSAreaBridge_00000200 {
    t_DllUSAreaBridge_00000200(void* heap, void* a2, u32 a3, const u8* table, u32 count);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllUSAreaBridge_000001A0(size, heap); }

    u8 unk_0[0x40];
};
struct Unk_Bridge {
    u32 unk_0;
    Unk_Field* unk_4;
    t_DllUSAreaBridge_00000200* unk_8;
};
extern "C" void f_DllUSAreaBridge_00000C20(Unk_Bridge* self) {
    Unk_System* system = &self->unk_4->unk_4;
    void* heap = system->unk_0;
    void* owner = system->unk_C;
    self->unk_8 = new (heap) t_DllUSAreaBridge_00000200(heap, owner, 0x16, data_DllUSAreaBridge_0000301D, 8);
}
