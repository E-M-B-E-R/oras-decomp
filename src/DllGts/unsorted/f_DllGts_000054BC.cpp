// file: src/main/unsorted/f_DllGts_000054BC__DllGts_0x000054BC.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! DllGts:0x000054BC f_DllGts_000054BC
struct Unk_Shown { void** m_target; u8 unk_4[0x1C]; void* m_text; };
struct Unk_ShowTask { u8 unk_0[0x10]; Unk_Shown m_shown; };
extern "C" void f_DllGts_000004FC(void* target, void* text);
extern "C" u32 f_DllGts_000054BC(Unk_ShowTask* task) {
    Unk_Shown* shown = &task->m_shown;
    f_DllGts_000004FC(*shown->m_target, shown->m_text);
    return 0x13;
}
