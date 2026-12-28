// file: src/main/unsorted/sub_004E4600__0x004E4600.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x004E4600 sub_004E4600
struct Unk_Owner { u8 pad_0[0x34]; void* m_child; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void* sub_004E4600(Unk_Owner* me) { if (me->m_child == 0) { sub_0014EA9C(0, 0, 0); } return me->m_child; }
