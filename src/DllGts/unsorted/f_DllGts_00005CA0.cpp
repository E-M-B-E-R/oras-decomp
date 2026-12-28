// file: src/main/unsorted/f_DllGts_00005CA0__DllGts_0x00005CA0.cpp
// The same shape as DllGts:0x000054BC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllGts:0x00005CA0 f_DllGts_00005CA0
struct Unk_Shown { void** m_target; u8 unk_4[0x1C]; void* m_text; };
struct Unk_ShowTask { u8 unk_0[0x10]; Unk_Shown m_shown; };
extern "C" void f_DllGts_000004FC(void* target, void* text);
extern "C" u32 f_DllGts_00005CA0(Unk_ShowTask* task) {
    Unk_Shown* shown = &task->m_shown;
    f_DllGts_000004FC(*shown->m_target, shown->m_text);
    return 0x26;
}
