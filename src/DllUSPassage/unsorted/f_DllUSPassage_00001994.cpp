// file: src/main/unsorted/f_DllUSPassage_00001994__DllUSPassage_0x00001994.cpp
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

//! DllUSPassage:0x00001994 f_DllUSPassage_00001994 set=fpreg
struct Unk_FameRoom { u8 pad_0[8]; Unk_FieldRoot* unk_8; u8 pad_C[0x14]; Unk_Loader* unk_20; Unk_Object* unk_24; u8 pad_28[0x7C]; Unk_Object* unk_A4[2]; };
extern "C" Unk_Camera* f_DllUSPassage_000001A4(Unk_FieldRoot*);
extern "C" void f_DllUSPassage_00001878(Unk_FameRoom*);
extern "C" void* f_DllUSPassage_000001EC(Unk_Loader*);
extern "C" void f_DllUSPassage_0000018C(void*);
extern "C" void f_DllUSPassage_00001994(Unk_FameRoom* self) {
    f_DllUSPassage_000001A4(self->unk_8);
    f_DllUSPassage_00001878(self);
    if (self->unk_24 != 0) {
        delete self->unk_24;
        self->unk_24 = 0;
    }
    for (s32 i = 0; i < 2; i++) {
        if (self->unk_A4[i] != 0) {
            delete self->unk_A4[i];
            self->unk_A4[i] = 0;
        }
    }
    if (self->unk_20 != 0) {
        f_DllUSPassage_0000018C(f_DllUSPassage_000001EC(self->unk_20));
        self->unk_20 = 0;
    }
}
