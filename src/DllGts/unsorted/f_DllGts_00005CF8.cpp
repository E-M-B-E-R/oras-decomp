// file: src/main/unsorted/f_DllGts_00005CF8__DllGts_0x00005CF8.cpp
// The same shape as DllGts:0x000049DC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllGts:0x00005CF8 f_DllGts_00005CF8
struct Unk_ShowTask { u8 unk_0[0x10]; void** m_target; u8 unk_14[0x1C]; void* m_text; u8 unk_34[0xAC]; bool m_ready; };
extern "C" void f_DllGts_000004FC(void* target, void* text);
static void Show(Unk_ShowTask* task) {
    void* target = *task->m_target;
    f_DllGts_000004FC(target, task->m_text);
}
extern "C" u32 f_DllGts_00005CF8(Unk_ShowTask* task) {
    if (task->m_ready) {
        Show(task);
        return 0x32;
    }
    return 0x30;
}
