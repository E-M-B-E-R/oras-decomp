// file: src/main/unsorted/f_DllUSGymEsper_00000D80__DllUSGymEsper_0x00000D80.cpp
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

//! DllUSGymEsper:0x00000D80 f_DllUSGymEsper_00000D80 set=fpreg
struct Unk_GymEsper { u8 pad_0[8]; Unk_FieldRoot* unk_8; Unk_Loader* unk_C; u32 unk_10; Unk_Object* unk_14[3]; Unk_Command unk_20[13]; };
extern "C" Unk_Camera* f_DllUSGymEsper_00000190(Unk_FieldRoot*);
extern "C" void f_DllUSGymEsper_000001D0(void*, Unk_Object*);
extern "C" void f_DllUSGymEsper_000002A0(Unk_Command*);
extern "C" void* f_DllUSGymEsper_000002A8(Unk_Loader*);
extern "C" void f_DllUSGymEsper_00000298(void*);
extern "C" void f_DllUSGymEsper_00000D80(Unk_GymEsper* self) {
    void* scene = f_DllUSGymEsper_00000190(self->unk_8)->unk_34;
    for (s32 i = 0; i < 3; i++) {
        f_DllUSGymEsper_000001D0(scene, self->unk_14[i]);
        delete self->unk_14[i];
    }
    for (s32 i = 0; i < 13; i++) {
        f_DllUSGymEsper_000002A0(&self->unk_20[i]);
    }
    if (self->unk_C != 0) {
        f_DllUSGymEsper_00000298(f_DllUSGymEsper_000002A8(self->unk_C));
    }
    self->unk_C = 0;
}
