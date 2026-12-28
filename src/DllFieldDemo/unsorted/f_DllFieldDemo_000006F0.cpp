// file: src/main/unsorted/f_DllFieldDemo_000006F0__DllFieldDemo_0x000006F0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllFieldDemo:0x000006F0 f_DllFieldDemo_000006F0
struct Unk_Parts { void* m_first; void* m_second; };
struct Unk_Scene { u8 pad_0[0x10]; u32 m_next; Unk_Parts* m_parts; u32 m_event; };
extern "C" void* f_DllFieldDemo_000014EC(void* part);
extern "C" void f_DllFieldDemo_000001B8(void* memory);
extern "C" void f_DllFieldDemo_000001C0(void* event);
extern "C" u32 f_DllFieldDemo_000006F0(Unk_Scene* scene) {
    if (scene->m_parts->m_first != 0) {
        f_DllFieldDemo_000001B8(f_DllFieldDemo_000014EC(scene->m_parts->m_first));
    }
    if (scene->m_parts->m_second != 0) {
        f_DllFieldDemo_000001B8(scene->m_parts->m_second);
    }
    f_DllFieldDemo_000001B8(scene->m_parts);
    void* event = &scene->m_event;
    scene->m_parts = 0;
    f_DllFieldDemo_000001C0(event);
    return scene->m_next;
}
