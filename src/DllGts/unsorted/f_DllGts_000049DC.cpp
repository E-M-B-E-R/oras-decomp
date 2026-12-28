// file: src/main/unsorted/f_DllGts_000049DC__DllGts_0x000049DC.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! DllGts:0x000049DC f_DllGts_000049DC
struct Unk_ShowTask { u8 unk_0[0x10]; void** m_target; u8 unk_14[0x1C]; void* m_text; u8 unk_34[0xAC]; bool m_ready; };
extern "C" void f_DllGts_000004FC(void* target, void* text);
static void Show(Unk_ShowTask* task) {
    void* target = *task->m_target;
    f_DllGts_000004FC(target, task->m_text);
}
extern "C" u32 f_DllGts_000049DC(Unk_ShowTask* task) {
    if (task->m_ready) {
        Show(task);
        return 0x1B;
    }
    return 0x19;
}
