// file: src/main/unsorted/f_DllGts_0000CEA0__DllGts_0x0000CEA0.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! DllGts:0x0000CEA0 f_DllGts_0000CEA0
struct Unk_Work { u32 unk_0; void* m_pokemon; u8 pad_8[8]; u32 m_mode; u8 pad_14[8]; u16 m_limit; u16 m_row; };
struct Unk_Owner { u8 pad_0[0xD0]; Unk_Work* m_work; };
extern "C" const u32 data_DllGts_0001DA88[];
extern "C" void f_DllGts_000001FC(u32, u32, u32);
extern "C" u32 f_DllGts_00000A94(void* pokemon);
extern "C" u32 f_DllGts_0000CEA0(Unk_Owner* self) {
    Unk_Work* work = self->m_work;
    if (work->m_pokemon == 0) {
        f_DllGts_000001FC(0, 0, 0);
    }
    u32 level = f_DllGts_00000A94(work->m_pokemon);
    switch (work->m_mode) {
    case 1:
        if (data_DllGts_0001DA88[work->m_row] <= level) {
            return 1000;
        }
        break;
    case 2:
        if (work->m_limit <= level) {
            return 1001;
        }
        break;
    }
    return level;
}
