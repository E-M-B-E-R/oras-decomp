// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_0000187C__DllFieldEventSecretBaseMyBasePc_0x0000187C.cpp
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

//! DllFieldEventSecretBaseMyBasePc:0x0000187C f_DllFieldEventSecretBaseMyBasePc_0000187C set=fpreg
struct Unk_Goods { u8 pad_0[0xFC]; u32 unk_FC; };
struct Unk_Layout { u8 pad_0[0x64]; Unk_Goods* unk_64; };
struct Unk_BasePc { u8 pad_0[0x6C]; Unk_FieldRoot* unk_6C; u32 unk_70; Unk_Layout* unk_74; };
struct Unk_State { u32 unk_0; Unk_BasePc* unk_4; u8 pad_8[0x18]; Unk_Object* unk_20; Unk_Object* unk_24[51]; Unk_Object* unk_F0[51]; Unk_Object* unk_1BC[51]; };
extern "C" Unk_Camera* f_DllFieldEventSecretBaseMyBasePc_000001F0(Unk_FieldRoot*);
extern "C" void f_DllFieldEventSecretBaseMyBasePc_00000308(Unk_Camera*, u32);
extern "C" void f_DllFieldEventSecretBaseMyBasePc_0000187C(Unk_State* self) {
    f_DllFieldEventSecretBaseMyBasePc_00000308(f_DllFieldEventSecretBaseMyBasePc_000001F0(self->unk_4->unk_6C), 0);
    for (u32 i = 0; i < 51; i++) {
        if (self->unk_1BC[i] != 0) {
            delete self->unk_1BC[i];
            self->unk_1BC[i] = 0;
        }
        if (self->unk_F0[i] != 0) {
            delete self->unk_F0[i];
            self->unk_F0[i] = 0;
        }
        if (self->unk_24[i] != 0) {
            delete self->unk_24[i];
            self->unk_24[i] = 0;
        }
    }
    if (self->unk_20 != 0) {
        delete self->unk_20;
        self->unk_20 = 0;
    }
    self->unk_4->unk_74->unk_64->unk_FC = 0;
}
