// file: src/main/unsorted/f_DllFieldEventSkatePipe_00001060__DllFieldEventSkatePipe_0x00001060.cpp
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

//! DllFieldEventSkatePipe:0x00001060 f_DllFieldEventSkatePipe_00001060
struct Unk_Move { u16 unk_0; u8 unk_2; u8 unk_3; };
struct Unk_Panel { u8 pad_0[0x20]; void* unk_20; u8 pad_24[6]; Unk_Move unk_2A; u8 unk_2E; u8 unk_2F; u8 unk_30; u8 pad_31[3]; u32 unk_34; u8 pad_38[6]; Unk_Move unk_3E;
    void Push(Unk_Move move) { if (unk_2E != 0) { return; } unk_2A.unk_0 = move.unk_0; unk_2A.unk_2 = move.unk_2; unk_2A.unk_3 = move.unk_3; unk_2E = 1; }
};
extern "C" u32 f_DllFieldEventSkatePipe_00000180(void*);
extern "C" u32 f_DllFieldEventSkatePipe_00000188(void*);
extern "C" u32 f_DllFieldEventSkatePipe_00000200(void*);
extern "C" void f_DllFieldEventSkatePipe_000002F0(void*);
extern "C" void f_DllFieldEventSkatePipe_00000218(void*, u32, u32);
extern "C" void f_DllFieldEventSkatePipe_00000220(u32, u32, s32, u32);
extern "C" u32 f_DllFieldEventSkatePipe_00001060(Unk_Panel* self) {
    if (f_DllFieldEventSkatePipe_00000180(self->unk_20)) {
    if (self->unk_30 == 1) {
        f_DllFieldEventSkatePipe_000002F0(self->unk_20);
        f_DllFieldEventSkatePipe_00000218(self->unk_20, 2, 1);
        f_DllFieldEventSkatePipe_00000220(0xA00A6, 0, -1, 0);
        return 1;
    }
    self->unk_3E.unk_0 = 1;
    self->unk_3E.unk_2 = f_DllFieldEventSkatePipe_00000188(self->unk_20);
    self->unk_3E.unk_3 = 1;
    self->unk_34 = 0;
    Unk_Move move = self->unk_3E;
    if (f_DllFieldEventSkatePipe_00000200(self->unk_20)) {
        self->Push(move);
    }
    self->unk_30 = 1;
    }
    return 0;
}
