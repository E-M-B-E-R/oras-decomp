// file: src/main/unsorted/f_DllUSPokecen_000003E8__DllUSPokecen_0x000003E8.cpp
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

//! DllUSPokecen:0x000003E8 f_DllUSPokecen_000003E8 set=fpreg
struct Unk_Pokecen { u8 pad_0[0xC]; Unk_Loader* unk_C; u8 pad_10[0x14]; Unk_Object* unk_24[2]; u32 unk_2C[4]; Unk_Command unk_3C[7]; Unk_Command unk_100[4]; };
extern "C" void f_DllUSPokecen_000001A0(void*);
extern "C" void* f_DllUSPokecen_000001A8(Unk_Loader*);
extern "C" void f_DllUSPokecen_000001B0(void*);
extern "C" void f_DllUSPokecen_000003E8(Unk_Pokecen* self) {
    for (s32 i = 0; i < 2; i++) {
        delete self->unk_24[i];
        self->unk_24[i] = 0;
    }
    f_DllUSPokecen_000001A0(self->unk_2C);
    for (s32 i = 0; i < 7; i++) {
        f_DllUSPokecen_000001A0(&self->unk_3C[i]);
    }
    for (s32 i = 0; i < 4; i++) {
        f_DllUSPokecen_000001A0(&self->unk_100[i]);
    }
    if (self->unk_C != 0) {
        f_DllUSPokecen_000001B0(f_DllUSPokecen_000001A8(self->unk_C));
    }
    self->unk_C = 0;
}
