// file: src/main/unsorted/f_DllFieldEventSkatePipe_00000C48__DllFieldEventSkatePipe_0x00000C48.cpp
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

//! DllFieldEventSkatePipe:0x00000C48 f_DllFieldEventSkatePipe_00000C48
struct Unk_Vec { f32 x, y, z; };
struct Unk_Quat { f32 x, y, z, w; };
// a pose turns either by three angles or by four parts; the game copies both forms
struct Unk_Pose {
    u16 unk_0;
    union { Unk_Vec unk_4; Unk_Quat unk_04; };
    Unk_Vec unk_14;
    Unk_Vec unk_20;
    Unk_Pose(const Unk_Pose& from) { unk_0 = from.unk_0; unk_4 = from.unk_4; unk_04 = from.unk_04; unk_14 = from.unk_14; unk_20 = from.unk_20; }
};
struct Unk_Spot { u8 pad_0[0x38]; };
struct Unk_FlowMap { u8 pad_0[0x7C]; void* unk_7C; };
struct Unk_FlowField { u8 pad_0[0x18]; Unk_FlowMap* unk_18; };
struct Unk_Walker { u8 pad_0[0x8B4]; Unk_FlowField* unk_8B4; };
struct Unk_Flow { u8 pad_0[0x20]; Unk_Walker* unk_20; };
extern "C" const Unk_Vec data_00672DA0;
extern "C" void f_DllFieldEventSkatePipe_00000210(u32, u32, s32);
extern "C" void f_DllFieldEventSkatePipe_000002B0(Unk_Walker*, const Unk_Vec*);
extern "C" const Unk_Pose& f_DllFieldEventSkatePipe_00000250(Unk_Walker*);
extern "C" void f_DllFieldEventSkatePipe_00000258(Unk_Spot*, void*, Unk_FlowMap*, const Unk_Pose*);
extern "C" void f_DllFieldEventSkatePipe_00000260(Unk_Spot*);
extern "C" void f_DllFieldEventSkatePipe_00000268(Unk_Walker*, const Unk_Spot*);
extern "C" u32 f_DllFieldEventSkatePipe_00000C48(Unk_Flow* self) {
    f_DllFieldEventSkatePipe_00000210(0xA0001, 0, -1);
    f_DllFieldEventSkatePipe_000002B0(self->unk_20, &data_00672DA0);
    Unk_FlowMap* map = self->unk_20->unk_8B4->unk_18;
    Unk_Pose pose = f_DllFieldEventSkatePipe_00000250(self->unk_20);
    Unk_Spot spot;
    f_DllFieldEventSkatePipe_00000258(&spot, map->unk_7C, map, &pose);
    f_DllFieldEventSkatePipe_00000260(&spot);
    f_DllFieldEventSkatePipe_00000268(self->unk_20, &spot);
    return 1;
}
