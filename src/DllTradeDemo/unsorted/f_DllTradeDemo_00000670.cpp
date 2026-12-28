// file: src/main/unsorted/f_DllTradeDemo_00000670__DllTradeDemo_0x00000670.cpp
// The same shape as DllEggDemo:0x0000072C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllTradeDemo:0x00000670 f_DllTradeDemo_00000670
struct Unk_Parts { void* m_first; void* m_second; };
struct Unk_Scene { u8 unk_0[0x10]; u32 unk_14; u32 unk_18; Unk_Parts* m_parts; u32 m_event; };
extern "C" void* f_DllTradeDemo_00001030(void* part);
extern "C" void f_DllTradeDemo_000001B8(void* memory);
extern "C" void f_DllTradeDemo_000001C0(void* event);
extern "C" u32 f_DllTradeDemo_00000670(Unk_Scene* scene) {
    if (scene->m_parts->m_first != 0) {
        f_DllTradeDemo_000001B8(f_DllTradeDemo_00001030(scene->m_parts->m_first));
    }
    if (scene->m_parts->m_second != 0) {
        f_DllTradeDemo_000001B8(scene->m_parts->m_second);
    }
    f_DllTradeDemo_000001B8(scene->m_parts);
    void* event = &scene->m_event;
    scene->m_parts = 0;
    f_DllTradeDemo_000001C0(event);
    return scene->unk_14;
}
