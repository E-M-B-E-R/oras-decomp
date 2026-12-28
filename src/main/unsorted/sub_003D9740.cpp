// file: src/main/unsorted/sub_003D9740__0x003D9740.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x003D9740 sub_003D9740
struct Unk_Entry { void* m_data; u16 m_id; };
struct Unk_Table { u32 unk_0; Unk_Entry m_rows[32]; };
extern "C" Unk_Table data_006306CC;
extern "C" bool sub_003D9740(u32 id) { for (u32 i = 0; i < 32; i++) { if (data_006306CC.m_rows[i].m_data == 0) { continue; } if (data_006306CC.m_rows[i].m_id == id) { return true; } } return false; }
