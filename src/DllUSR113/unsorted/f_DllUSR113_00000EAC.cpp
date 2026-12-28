// file: src/main/unsorted/f_DllUSR113_00000EAC__DllUSR113_0x00000EAC.cpp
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

//! DllUSR113:0x00000EAC f_DllUSR113_00000EAC set=fpreg
struct Unk_LeafFlags { u32 unk_0[8]; };
struct Unk_Ochiba { u8 pad_0[0x14]; const void* unk_14; u8 pad_18[0x10]; void* unk_28; s32 unk_2C; };
extern "C" void f_DllUSR113_000001D8(u32, u32, u32);
extern "C" void f_DllUSR113_000001F0(void*, const void*, u32);
extern "C" void f_DllUSR113_00000DDC(Unk_Ochiba*, s32);
extern "C" void f_DllUSR113_00000238(void*);
static void Read(Unk_Ochiba* self, Unk_LeafFlags* to, u32 size) {
    f_DllUSR113_000001F0(to, self->unk_14, size);
}
static inline Unk_LeafFlags ReadFlags(Unk_Ochiba* self) {
    Unk_LeafFlags flags;
    Read(self, &flags, sizeof(flags));
    return flags;
}
extern "C" void f_DllUSR113_00000EAC(Unk_Ochiba* self) {
    Unk_LeafFlags flags;
    s32 i = 0;
    void* none = 0;
    if (self->unk_2C > 0) {
        const u8* bytes = reinterpret_cast<const u8*>(&flags);
        for (; i < self->unk_2C; i++) {
            if (i < 0) {
                f_DllUSR113_000001D8(0, 0, 0);
                continue;
            }
            flags = ReadFlags(self);
            if (bytes[i] != 1) {
                f_DllUSR113_00000DDC(self, i);
            }
        }
    }
    if (self->unk_28 != 0) {
        f_DllUSR113_00000238(self->unk_28);
        self->unk_28 = none;
    }
}
