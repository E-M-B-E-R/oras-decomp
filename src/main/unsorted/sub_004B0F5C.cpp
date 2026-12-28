// file: src/main/unsorted/sub_004B0F5C__0x004B0F5C.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x004B0F5C sub_004B0F5C
struct Unk_Header { u8 pad_0[0x14]; u16 m_bits; };
struct Unk_Owner { u8 pad_0[0x40]; Unk_Header* m_header; };
extern "C" bool sub_004B0F5C(const Unk_Owner* me) { u32 bits = me->m_header->m_bits; return bits == 0x10 || bits == 0x40 || bits == 0x80; }
