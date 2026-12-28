// file: src/main/unsorted/sub_004649AC__0x004649AC.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x004649AC sub_004649AC
struct Unk_Date;
extern "C" u32 sub_0016AC24(Unk_Date*);
extern "C" u32 sub_0013E9F0(Unk_Date*);
extern "C" u32 sub_0013E928(Unk_Date*);
extern "C" u32 sub_0013E984(Unk_Date*);
extern "C" u32 sub_0013EA4C(Unk_Date*);
extern "C" u32 sub_0013EABC(Unk_Date*);
extern "C" u32 sub_0013E8D0(Unk_Date*);
struct Unk_Part { u32 unk_0; u32 m_4; u8 m_8, m_9, m_A, m_B, m_C, m_D; u16 m_E; };
struct Unk_Save { u8 pad_0[8]; Unk_Part m_part; };
extern "C" void sub_004649AC(Unk_Save* me, Unk_Date* date) {
    Unk_Part* part = &me->m_part;
    part->m_4 = sub_0016AC24(date);
    part->m_8 = sub_0013E9F0(date);
    part->m_9 = sub_0013E928(date);
    part->m_B = sub_0013E984(date);
    part->m_C = sub_0013EA4C(date);
    part->m_D = sub_0013EABC(date);
    part->m_E = sub_0013E8D0(date);
}
