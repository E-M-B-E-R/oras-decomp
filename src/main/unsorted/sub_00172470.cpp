// file: src/main/unsorted/sub_00172470__0x00172470.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x00172470 sub_00172470 set=fpreg
struct Unk_Info { u8 pad_0[0xC]; u32 m_begin; u32 m_end; };
struct Unk_Owner {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8();
    u8 pad_4[8]; u8 m_info[0x18]; u32 m_low; u32 m_high;
};
extern "C" void sub_0018B934(void* to, const Unk_Info& info);
static u32 GetSize(const Unk_Info& info) { return info.m_end - info.m_begin; }
static bool IsShort(u32 size, u32 low) { return size < low; }
extern "C" bool sub_00172470(Unk_Owner* self, const Unk_Info& info) {
    u32 size = GetSize(info);
    if (IsShort(size, self->m_low) || IsShort(self->m_high, size)) {
        return false;
    }
    sub_0018B934(self->m_info, info);
    self->vf8();
    return true;
}
