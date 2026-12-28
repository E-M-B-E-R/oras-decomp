// file: src/main/unsorted/f_DllEggDemo_0000072C__DllEggDemo_0x0000072C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! DllEggDemo:0x0000072C f_DllEggDemo_0000072C
struct Unk_Parts { void* m_first; void* m_second; };
struct Unk_Scene { u8 unk_0[0x14]; u32 unk_14; u32 unk_18; Unk_Parts* m_parts; u32 m_event; };
extern "C" void* f_DllEggDemo_00000D08(void* part);
extern "C" void f_DllEggDemo_000001D0(void* memory);
extern "C" void f_DllEggDemo_000001D8(void* event);
extern "C" u32 f_DllEggDemo_0000072C(Unk_Scene* scene) {
    if (scene->m_parts->m_first != 0) {
        f_DllEggDemo_000001D0(f_DllEggDemo_00000D08(scene->m_parts->m_first));
    }
    if (scene->m_parts->m_second != 0) {
        f_DllEggDemo_000001D0(scene->m_parts->m_second);
    }
    f_DllEggDemo_000001D0(scene->m_parts);
    void* event = &scene->m_event;
    scene->m_parts = 0;
    f_DllEggDemo_000001D8(event);
    return scene->unk_14;
}
