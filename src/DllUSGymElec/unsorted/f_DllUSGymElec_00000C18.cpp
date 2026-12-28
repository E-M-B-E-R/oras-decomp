// file: src/main/unsorted/f_DllUSGymElec_00000C18__DllUSGymElec_0x00000C18.cpp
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

//! DllUSGymElec:0x00000C18 f_DllUSGymElec_00000C18 set=fpreg
struct Unk_GymElec { u8 pad_0[0xC]; Unk_Loader* unk_C; u32 unk_10; u32 unk_14; Unk_Object* unk_18[40]; Unk_Command unk_B8[3]; Unk_Command unk_10C[3]; Unk_Command unk_160[3]; Unk_Command unk_1B4[3]; };
extern "C" void f_DllUSGymElec_000001AC(u32, u32);
extern "C" void f_DllUSGymElec_000001B4(Unk_Command*);
extern "C" void* f_DllUSGymElec_000001BC(Unk_Loader*);
extern "C" void f_DllUSGymElec_0000018C(void*);
extern "C" void f_DllUSGymElec_00000C18(Unk_GymElec* self) {
    f_DllUSGymElec_000001AC(0xA013D, 0);
    for (s32 i = 0; i < 40; i++) {
        delete self->unk_18[i];
        self->unk_18[i] = 0;
    }
    for (s32 i = 0; i < 3; i++) {
        f_DllUSGymElec_000001B4(&self->unk_B8[i]);
        f_DllUSGymElec_000001B4(&self->unk_10C[i]);
        f_DllUSGymElec_000001B4(&self->unk_160[i]);
        f_DllUSGymElec_000001B4(&self->unk_1B4[i]);
    }
    if (self->unk_C != 0) {
        f_DllUSGymElec_0000018C(f_DllUSGymElec_000001BC(self->unk_C));
    }
    self->unk_C = 0;
}
