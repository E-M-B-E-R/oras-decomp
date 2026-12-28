// file: src/main/unsorted/sub_004F11C0__0x004F11C0.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004F11C0 sub_004F11C0
struct Unk_Mounter { u8 pad_0[8]; bool m_mounted; };
struct Unk_Archive { u32 unk_0[2]; u32 m_name; };
struct Unk_Result { u32 m_value; };
extern "C" Unk_Archive data_0062AC64;
extern "C" Unk_Result sub_0010EC9C(u32 name);
extern "C" void sub_00125140(Unk_Result result, u32 at);
static u32 GetTop(Unk_Result result) { return result.m_value >> 31; }
static inline void Check(Unk_Result result, u32 at) {
    if (GetTop(result) != 0) {
        sub_00125140(result, at);
    }
}
extern "C" void sub_004F11C0(u8* second) {
    Unk_Mounter* self = reinterpret_cast<Unk_Mounter*>(second - 4);
    if (self->m_mounted) {
        Unk_Result result = sub_0010EC9C(data_0062AC64.m_name);
        if ((s32)(result.m_value & 0x80000000) < 0) {
            Check(result, __current_pc());
        }
        self->m_mounted = false;
    }
}
