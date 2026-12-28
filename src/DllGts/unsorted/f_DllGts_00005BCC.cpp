// file: src/main/unsorted/f_DllGts_00005BCC__DllGts_0x00005BCC.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllGts:0x00005BCC f_DllGts_00005BCC
struct Unk_ShowTask { u8 unk_0[0x10]; void** m_target; u8 unk_14[0x1C]; void* m_text; u8 unk_34[0xAC]; u8 m_ready; };
extern "C" void f_DllGts_000004FC(void* target, void* text);
static void Show(Unk_ShowTask* task) {
    void* target = *task->m_target;
    f_DllGts_000004FC(target, task->m_text);
}
extern "C" u32 f_DllGts_00005BCC(Unk_ShowTask* task) {
    if (task->m_ready == 1) {
        Show(task);
        return 0x13;
    }
    return 0x11;
}
