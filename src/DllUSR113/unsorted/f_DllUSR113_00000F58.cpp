// file: src/main/unsorted/f_DllUSR113_00000F58__DllUSR113_0x00000F58.cpp
#include "types.h"
// The struct and field names below are guesses.
class Unk_Object { public: virtual ~Unk_Object(); };
struct Unk_WorkMap { u32 unk_0; u32 unk_4; };
struct Unk_Work { u8 pad_0[0x12EC]; Unk_WorkMap unk_12EC; };
struct Unk_WorkHolder { Unk_Work* unk_0; };
struct Unk_GameWork { u8 pad_0[0x1C]; Unk_WorkHolder* unk_1C; };
struct Unk_FieldRoot { u8 pad_0[0x60]; Unk_GameWork* unk_60; u8 pad_64[0x8C]; u16 unk_F0; };
struct Unk_Loader;
struct Unk_Command { u32 unk_0[7]; };
struct Unk_Camera { u8 pad_0[0x34]; void* unk_34; };
struct Unk_Place { u8 pad_0[0xC]; void* unk_C; };

//! DllUSR113:0x00000F58 f_DllUSR113_00000F58
struct Unk_LeafScene { u32 unk_0; void* unk_4; };
struct Unk_Vec { f32 x, y, z; };
struct Unk_LeafRow;
struct Unk_Ochiba2 { u32 unk_0; Unk_LeafScene* unk_4; Unk_FieldRoot* unk_8; u8 pad_C[5]; u8 unk_11; u8 pad_12[0x16]; void* unk_28; s32 unk_2C; const u8* unk_30; u8 pad_34[0x10]; Unk_Vec unk_44; u16 unk_50; };
extern "C" const u8 data_DllUSR113_00000010[];
extern "C" void* f_DllUSR113_00000240(u32, void*);
extern "C" void f_DllUSR113_00000248(void*, u32);
extern "C" void f_DllUSR113_00000660(Unk_Ochiba2*, const u8*, s32);
extern "C" Unk_Place* f_DllUSR113_00000198(Unk_FieldRoot*);
extern "C" void* f_DllUSR113_00000218(void*);
extern "C" void f_DllUSR113_00000250(u32, u32, u32);
extern "C" void f_DllUSR113_00000220(void*, Unk_Vec*);
extern "C" void f_DllUSR113_00000F58(Unk_Ochiba2* self) {
    self->unk_2C = 7;
    self->unk_30 = data_DllUSR113_00000010;
    self->unk_28 = f_DllUSR113_00000240(0x1C, self->unk_4->unk_4);
    f_DllUSR113_00000248(self->unk_28, self->unk_2C * 4);
    f_DllUSR113_00000660(self, self->unk_30, self->unk_2C);
    self->unk_50 = self->unk_8->unk_F0;
    void* model = f_DllUSR113_00000218(f_DllUSR113_00000198(self->unk_8)->unk_C);
    if (model == 0) {
        f_DllUSR113_00000250(0, 0, 0);
    }
    f_DllUSR113_00000220(model, &self->unk_44);
    self->unk_11 = 1;
}
