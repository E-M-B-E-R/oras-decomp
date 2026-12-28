// file: src/main/unsorted/f_DllFieldEventSlopeSlip_000005EC__DllFieldEventSlopeSlip_0x000005EC.cpp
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

//! DllFieldEventSlopeSlip:0x000005EC f_DllFieldEventSlopeSlip_000005EC
struct Unk_Vec { f32 x, y, z; Unk_Vec() {} Unk_Vec(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct Unk_Slope { u8 pad_0[0x1C]; void* unk_1C; };
extern "C" void f_DllFieldEventSlopeSlip_00000198(u32, u32, s32);
extern "C" void f_DllFieldEventSlopeSlip_000001A0(void*);
extern "C" u32 f_DllFieldEventSlopeSlip_00000230(void*);
extern "C" void f_DllFieldEventSlopeSlip_00000238(void*, u32);
extern "C" void f_DllFieldEventSlopeSlip_000001B8(void*, const Unk_Vec&);
extern "C" void f_DllFieldEventSlopeSlip_000001C0(void*, const Unk_Vec&);
extern "C" void f_DllFieldEventSlopeSlip_000005EC(Unk_Slope* self) {
    f_DllFieldEventSlopeSlip_00000198(0xA0061, 0, -1);
    f_DllFieldEventSlopeSlip_000001A0(self->unk_1C);
    f_DllFieldEventSlopeSlip_00000238(self->unk_1C, f_DllFieldEventSlopeSlip_00000230(self->unk_1C));
    f_DllFieldEventSlopeSlip_000001B8(self->unk_1C, Unk_Vec(0.0f, 0.0f, 0.0f));
    f_DllFieldEventSlopeSlip_000001C0(self->unk_1C, Unk_Vec(0.0f, 0.0f, 0.0f));
}
