// file: src/main/unsorted/f_DllUSGymWater_00000B28__DllUSGymWater_0x00000B28.cpp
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

//! DllUSGymWater:0x00000B28 f_DllUSGymWater_00000B28 set=fpreg
#include <math.h>
struct Unk_Hero { u8 pad_0[0x6F8]; u32 unk_6F8; };
struct Unk_GymWater { u8 pad_0[8]; Unk_FieldRoot* unk_8; u8 pad_C[0x7C]; u8 unk_88; };
struct Unk_Way { f32 x, y, z; Unk_Way(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} f32 Length() const { return sqrtf(x * x + y * y + z * z); } };
extern "C" Unk_Hero* f_DllUSGymWater_000001C0(Unk_FieldRoot*);
extern "C" void f_DllUSGymWater_000002A8(void*, s32*, s32*);
extern "C" void f_DllUSGymWater_000002B0(u32, f32, u32);
extern "C" void f_DllUSGymWater_00000B28(Unk_GymWater* self) {
    Unk_Hero* hero = f_DllUSGymWater_000001C0(self->unk_8);
    if (self->unk_88 == 4 && hero != 0) {
        s32 x;
        s32 z;
        f_DllUSGymWater_000002A8(&hero->unk_6F8, &x, &z);
        Unk_Way at(x, 0.0f, z);
        Unk_Way way(at.x - 18.0f, at.y, at.z - 9.0f);
        s32 steps = static_cast<s32>(way.Length());
        if (steps <= 0) {
            steps = 0;
        } else if (steps > 34) {
            steps = 34;
        }
        f_DllUSGymWater_000002B0(0xA0060, 1.0f - steps * (1.0f / 34.0f), 0);
    }
}
