// file: src/main/unsorted/sub_00450F94__0x00450F94.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x00450F94 sub_00450F94 set=fpreg
extern "C" void sub_004D14AC(void*, u32);
extern "C" u32 sub_004D2900(void*);
struct Unk_Flags {
    u32 m_low : 8;
    u32 m_high : 8;
    u32 m_rest : 16;
};
extern "C" void sub_0013DA98(u32* self, u32 a1, u32 a2, Unk_Flags flags, u32 a4);
static Unk_Flags First(u32 kind) {
    Unk_Flags flags = { 0, 0, 0 };
    flags.m_low = kind & 3;
    return flags;
}
static Unk_Flags Middle(Unk_Flags from) {
    Unk_Flags flags = { 0, 0, 0 };
    flags.m_low = from.m_low;
    flags.m_high = flags.m_high;
    return flags;
}
extern "C" void sub_00450F94(u32* self, u32 a1, void* message) {
    sub_004D14AC(message, *self);
    sub_0013DA98(self, a1, *self, Middle(First(sub_004D2900(message) == 1 ? 1 : 0)), 0);
}
